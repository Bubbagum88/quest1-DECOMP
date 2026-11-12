package com.oculus.security.basecomponent;

import com.facebook.common.stringformat.StringFormatUtil;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.C0VK;

/* loaded from: classes2.dex */
public class BLogDebugReporter implements C0VK {
    public String mTag;

    @Override // kotlin.C0VK
    public final void report(String str) {
        C0LP.A0G(this.mTag, str);
    }

    public BLogDebugReporter(String str) {
        this.mTag = str;
    }

    @Override // kotlin.C0VK
    public final void report(String str, String str2, @Nullable Throwable th) {
        if (th != null) {
            String str3 = this.mTag;
            Object[] objArrA1b = C04780kz.A1b(str, str2);
            if (C0LP.A0X()) {
                C0LP.A0L(str3, StringFormatUtil.formatStrLocaleSafe("[%s] %s", objArrA1b), th);
                return;
            }
            return;
        }
        C0LP.A0B(str, str2, this.mTag, "[%s] %s");
    }
}
