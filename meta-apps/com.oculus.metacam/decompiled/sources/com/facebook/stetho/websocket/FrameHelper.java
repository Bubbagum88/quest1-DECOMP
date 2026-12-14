package com.facebook.stetho.websocket;

/* loaded from: classes.dex */
public class FrameHelper {
    public static Frame createSimpleFrame(byte b, byte[] bArr, int i) {
        Frame frame = new Frame();
        frame.fin = true;
        frame.hasMask = false;
        frame.opcode = b;
        frame.payloadLen = i;
        frame.payloadData = bArr;
        return frame;
    }
}
