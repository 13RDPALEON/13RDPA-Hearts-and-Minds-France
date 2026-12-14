modded class SCR_EditorManagerEntity
{
	void SNK_PushCameraPosition(vector position)
	{
		Rpc(SNK_RpcSetCameraPosition_Server, position);
	}

	[RplRpc(RplChannel.Unreliable, RplRcver.Server)]
	protected void SNK_RpcSetCameraPosition_Server(vector position)
	{
		SNK_ApplyCameraPosition(position);
		Rpc(SNK_RpcSetCameraPosition_Broadcast, position);
	}

	[RplRpc(RplChannel.Unreliable, RplRcver.Broadcast)]
	protected void SNK_RpcSetCameraPosition_Broadcast(vector position)
	{
		SNK_ApplyCameraPosition(position);
	}

	protected void SNK_ApplyCameraPosition(vector position)
	{
		vector transform[4];
		GetWorldTransform(transform);
		transform[3] = position;
		SetWorldTransform(transform);
	}
}
