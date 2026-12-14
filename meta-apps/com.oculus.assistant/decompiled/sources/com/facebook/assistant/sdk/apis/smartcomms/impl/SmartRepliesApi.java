package com.facebook.assistant.sdk.apis.smartcomms.impl;

import X.AbstractC02040Ff;
import X.C02330Mz;
import X.C02940Rv;
import X.C05470eE;
import X.C06900iO;
import X.C0JJ;
import X.C0N4;
import X.C0N5;
import X.C0R7;
import X.C0S9;
import X.C0SA;
import com.facebook.assistant.oacr.Oacr;
import com.facebook.assistant.sdk.app.smartcomms.logging.ModelEvent;
import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.messenger.assistant.thrift.SmartCommsInputContext;
import com.facebook.messenger.assistant.thrift.SmartRepliesOutput;
import com.facebook.systrace.Systrace;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class SmartRepliesApi {
    public static final boolean init = C0R7.A05("smart_replies_api_jni");

    public static final native ByteBuffer generateSmartRepliesNative(Oacr oacr, ByteBuffer byteBuffer, ModelEvent modelEvent);

    public static final void init(Oacr oacr) {
        C02940Rv.A07(oacr, 0);
        initNative(oacr);
    }

    public static final native void initNative(Oacr oacr);

    public static final SmartRepliesOutput generateSmartReplies(Oacr oacr, String str, String str2, ModelEvent modelEvent) {
        boolean A1V = C0S9.A1V(oacr, str);
        C02940Rv.A07(modelEvent, 3);
        Object[] objArr = new Object[2];
        objArr[A1V ? 1 : 0] = str;
        Object[] objArr2 = new Object[2];
        Object obj = str2;
        if (str2 == null) {
            obj = HyperThriftBase.A02;
        }
        Object[] A1a = C0S9.A1a(obj, objArr2, A1V ? 1 : 0, 2);
        SmartCommsInputContext smartCommsInputContext = new SmartCommsInputContext();
        smartCommsInputContext.A02("com.facebook.messenger.assistant.thrift.SmartCommsInputContext", A1a);
        Object[] A0k = C0SA.A0k(smartCommsInputContext, objArr, 2);
        try {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            C02330Mz A01 = C06900iO.A01(byteArrayOutputStream);
            long A05 = C0S9.A05("com.facebook.messenger.assistant.thrift.SmartRepliesInput");
            try {
                C0N5 A00 = A01.A00.A00("com.facebook.messenger.assistant.thrift.SmartRepliesInput");
                AbstractC02040Ff abstractC02040Ff = A01.A01;
                C0N4[] A1W = C0S9.A1W(A00, abstractC02040Ff);
                int length = A1W.length;
                for (int i = 0; i < length; i++) {
                    C0S9.A11(A01, A1W, A0k, i);
                }
                abstractC02040Ff.A0R();
                abstractC02040Ff.A0V();
                Systrace.A02(A05);
                byteArrayOutputStream.close();
                return (SmartRepliesOutput) C05470eE.A00(C06900iO.A00(), "com.facebook.messenger.assistant.thrift.SmartRepliesOutput", generateSmartRepliesNative(oacr, C0S9.A0m(byteArrayOutputStream.toByteArray()), modelEvent));
            } catch (Throwable th) {
                Systrace.A02(A05);
                throw th;
            }
        } catch (C0JJ | IOException e) {
            throw C0SA.A0L(e);
        }
    }
}
