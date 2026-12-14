package com.facebook.assistant.oacr;

import X.AnonymousClass002;
import X.C02940Rv;
import X.C06470gh;
import X.C0Gs;
import X.C0LX;
import com.facebook.assistant.sdk.rpc.Rpc;
import com.facebook.assistant.sdk.rpc.RpcSender;
import java.nio.ByteBuffer;
import kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000;

/* loaded from: classes2.dex */
public final class ToJavaSender implements RpcSender {
    public final Rpc rpc;
    public RpcSender toCppSender;

    public ToJavaSender(Rpc rpc) {
        C02940Rv.A07(rpc, 1);
        this.rpc = rpc;
    }

    @Override // com.facebook.assistant.sdk.rpc.RpcSender
    public void send(ByteBuffer byteBuffer) {
        C02940Rv.A07(byteBuffer, 0);
        C0LX.A0F(JniSendersKt.TAG, AnonymousClass002.A05("received data from the C++ part: ", " bytes", byteBuffer.remaining()));
        byte[] bArr = new byte[byteBuffer.remaining()];
        byteBuffer.get(bArr);
        Rpc rpc = this.rpc;
        C06470gh.A00(null, new KtSLambdaShape1S0201000(rpc, bArr, (C0Gs) null, 5), rpc.A05, 3);
    }

    public final void setToCppSender(RpcSender rpcSender) {
        this.toCppSender = rpcSender;
    }

    public final RpcSender getToCppSender() {
        return this.toCppSender;
    }
}
