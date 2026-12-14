package com.facebook.assistant.sdk.apis.smartcomms.impl;

import X.AbstractC02040Ff;
import X.C012309e;
import X.C012409i;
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
import com.facebook.messenger.assistant.thrift.SmartKeyboardAutoCorrectionContext;
import com.facebook.messenger.assistant.thrift.SmartKeyboardInputContext;
import com.facebook.messenger.assistant.thrift.SmartKeyboardOutput;
import com.facebook.systrace.Systrace;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Collections;

/* loaded from: classes2.dex */
public final class SmartKeyboardApi {
    public static final boolean init = C0R7.A05("smart_keyboard_api_jni");

    public static final SmartKeyboardOutput generateSmartKeyboardScores(Oacr oacr, String str, SmartKeyboardAutoCorrectionContext smartKeyboardAutoCorrectionContext, String str2, String[] strArr) {
        Object obj;
        C02940Rv.A07(oacr, 0);
        C02940Rv.A07(smartKeyboardAutoCorrectionContext, 2);
        Object[] objArr = new Object[4];
        Object obj2 = str2;
        if (str2 == null) {
            obj2 = HyperThriftBase.A02;
        }
        objArr[1] = obj2;
        if (strArr != null) {
            int length = strArr.length;
            if (length == 0) {
                obj = C012309e.A00;
            } else if (length != 1) {
                obj = new ArrayList(new C012409i(strArr, false));
            } else {
                obj = Collections.singletonList(strArr[0]);
                C02940Rv.A03(obj);
            }
        } else {
            obj = null;
        }
        if (obj == null) {
            obj = HyperThriftBase.A02;
        }
        objArr[3] = obj;
        objArr[2] = true;
        Object[] objArr2 = new Object[3];
        objArr2[1] = smartKeyboardAutoCorrectionContext;
        Object obj3 = str;
        if (str == null) {
            obj3 = HyperThriftBase.A02;
        }
        Object[] A0k = C0SA.A0k(obj3, objArr2, 3);
        SmartKeyboardInputContext smartKeyboardInputContext = new SmartKeyboardInputContext();
        smartKeyboardInputContext.A02("com.facebook.messenger.assistant.thrift.SmartKeyboardInputContext", A0k);
        Object[] A0k2 = C0SA.A0k(smartKeyboardInputContext, objArr, 4);
        HyperThriftBase.Builder.A01(A0k2, 3);
        try {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            C02330Mz A01 = C06900iO.A01(byteArrayOutputStream);
            long A05 = C0S9.A05("com.facebook.messenger.assistant.thrift.SmartKeyboardInput");
            try {
                C0N5 A00 = A01.A00.A00("com.facebook.messenger.assistant.thrift.SmartKeyboardInput");
                AbstractC02040Ff abstractC02040Ff = A01.A01;
                C0N4[] A1W = C0S9.A1W(A00, abstractC02040Ff);
                int length2 = A1W.length;
                for (int i = 0; i < length2; i++) {
                    C0S9.A11(A01, A1W, A0k2, i);
                }
                abstractC02040Ff.A0R();
                abstractC02040Ff.A0V();
                Systrace.A02(A05);
                byteArrayOutputStream.close();
                return (SmartKeyboardOutput) C05470eE.A00(C06900iO.A00(), "com.facebook.messenger.assistant.thrift.SmartKeyboardOutput", generateSmartKeyboardSuggestionsNative(oacr, C0S9.A0m(byteArrayOutputStream.toByteArray())));
            } catch (Throwable th) {
                Systrace.A02(A05);
                throw th;
            }
        } catch (C0JJ | IOException e) {
            throw C0SA.A0L(e);
        }
    }

    public static final SmartKeyboardOutput generateSmartKeyboardSuggestions(Oacr oacr, String str, SmartKeyboardAutoCorrectionContext smartKeyboardAutoCorrectionContext, String str2) {
        C0S9.A1A(oacr, 0, smartKeyboardAutoCorrectionContext);
        Object[] objArr = new Object[4];
        Object obj = str2;
        if (str2 == null) {
            obj = HyperThriftBase.A02;
        }
        objArr[1] = obj;
        Object[] objArr2 = new Object[3];
        objArr2[1] = smartKeyboardAutoCorrectionContext;
        Object obj2 = str;
        if (str == null) {
            obj2 = HyperThriftBase.A02;
        }
        Object[] A0k = C0SA.A0k(obj2, objArr2, 3);
        SmartKeyboardInputContext smartKeyboardInputContext = new SmartKeyboardInputContext();
        smartKeyboardInputContext.A02("com.facebook.messenger.assistant.thrift.SmartKeyboardInputContext", A0k);
        Object[] A0k2 = C0SA.A0k(smartKeyboardInputContext, objArr, 4);
        HyperThriftBase.Builder.A01(A0k2, 3);
        try {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            C02330Mz A01 = C06900iO.A01(byteArrayOutputStream);
            long A05 = C0S9.A05("com.facebook.messenger.assistant.thrift.SmartKeyboardInput");
            try {
                C0N5 A00 = A01.A00.A00("com.facebook.messenger.assistant.thrift.SmartKeyboardInput");
                AbstractC02040Ff abstractC02040Ff = A01.A01;
                C0N4[] A1W = C0S9.A1W(A00, abstractC02040Ff);
                int length = A1W.length;
                for (int i = 0; i < length; i++) {
                    C0S9.A11(A01, A1W, A0k2, i);
                }
                abstractC02040Ff.A0R();
                abstractC02040Ff.A0V();
                Systrace.A02(A05);
                byteArrayOutputStream.close();
                return (SmartKeyboardOutput) C05470eE.A00(C06900iO.A00(), "com.facebook.messenger.assistant.thrift.SmartKeyboardOutput", generateSmartKeyboardSuggestionsNative(oacr, C0S9.A0m(byteArrayOutputStream.toByteArray())));
            } catch (Throwable th) {
                Systrace.A02(A05);
                throw th;
            }
        } catch (C0JJ | IOException e) {
            throw C0SA.A0L(e);
        }
    }

    public static final native ByteBuffer generateSmartKeyboardSuggestionsNative(Oacr oacr, ByteBuffer byteBuffer);
}
