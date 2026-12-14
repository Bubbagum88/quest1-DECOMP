package com.facebook.papaya.client.platform;

import X.AnonymousClass000;
import X.C0R7;
import X.C0xX;
import com.facebook.common.stringformat.StringFormatUtil;

/* loaded from: classes2.dex */
public final class PlatformLog {
    public static PlatformLogHandlerImpl A00;

    static {
        C0R7.A05("papaya");
    }

    public static void A00(Class cls, String str, Object... objArr) {
        synchronized (PlatformLog.class) {
            if (A00 == null) {
                A00 = new PlatformLogHandlerImpl();
            }
        }
        PlatformLogHandlerImpl.nativeLog(1, cls.getSimpleName(), AnonymousClass000.A0O(StringFormatUtil.formatStrLocaleSafe(str, objArr)).toString());
    }

    public static void A01(String str, Object... objArr) {
        synchronized (PlatformLog.class) {
            if (A00 == null) {
                A00 = new PlatformLogHandlerImpl();
            }
        }
        PlatformLogHandlerImpl.nativeLog(3, C0xX.class.getSimpleName(), AnonymousClass000.A0O(StringFormatUtil.formatStrLocaleSafe(str, objArr)).toString());
    }
}
