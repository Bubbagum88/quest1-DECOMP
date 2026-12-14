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
import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.messenger.assistant.thrift.SmartCommsInputContext;
import com.facebook.messenger.assistant.thrift.SmartComposeOutput;
import com.facebook.systrace.Systrace;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class SmartComposeApi {
    public static final boolean init = C0R7.A05("smart_compose_api_jni");

    public static final SmartComposeOutput generateSmartCompose(Oacr oacr, String str, String str2) {
        C02940Rv.A07(oacr, 0);
        C02940Rv.A07(str2, 2);
        Object[] objArr = new Object[2];
        objArr[1] = str2;
        Object[] objArr2 = new Object[2];
        Object obj = str;
        if (str == null) {
            obj = HyperThriftBase.A02;
        }
        Object[] A1a = C0S9.A1a(obj, objArr2, 1, 2);
        SmartCommsInputContext smartCommsInputContext = new SmartCommsInputContext();
        smartCommsInputContext.A02("com.facebook.messenger.assistant.thrift.SmartCommsInputContext", A1a);
        Object[] A0k = C0SA.A0k(smartCommsInputContext, objArr, 2);
        try {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            C02330Mz A01 = C06900iO.A01(byteArrayOutputStream);
            long A05 = C0S9.A05("com.facebook.messenger.assistant.thrift.SmartComposeInput");
            try {
                C0N5 A00 = A01.A00.A00("com.facebook.messenger.assistant.thrift.SmartComposeInput");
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
                return (SmartComposeOutput) C05470eE.A00(C06900iO.A00(), "com.facebook.messenger.assistant.thrift.SmartComposeOutput", generateSmartComposeNative(oacr, C0S9.A0m(byteArrayOutputStream.toByteArray())));
            } catch (Throwable th) {
                Systrace.A02(A05);
                throw th;
            }
        } catch (C0JJ | IOException e) {
            throw C0SA.A0L(e);
        }
    }

    public static final native ByteBuffer generateSmartComposeNative(Oacr oacr, ByteBuffer byteBuffer);
}
