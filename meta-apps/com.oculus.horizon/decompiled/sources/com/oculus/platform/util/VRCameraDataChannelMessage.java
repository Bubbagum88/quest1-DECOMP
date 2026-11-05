package com.oculus.platform.util;

/* loaded from: classes2.dex */
public class VRCameraDataChannelMessage {
    public int methodId;
    public byte[] payload;

    public VRCameraDataChannelMessage(int i, byte[] bArr) {
        this.methodId = i;
        this.payload = bArr;
    }
}
