package com.facebook.assistant.oacr;

import com.facebook.assistant.oacr.utils.OacrPromise;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public interface InterDeviceMessageSender {
    void sendData(ByteBuffer byteBuffer);

    void sendDataAwaitable(ByteBuffer byteBuffer, OacrPromise oacrPromise);
}
