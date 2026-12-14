package com.oculus.security.basecomponent;

import javax.annotation.Nullable;
import kotlin.C15D;

/* loaded from: classes2.dex */
public class BLogDebugReporter implements C15D {
    public String mTag;

    public BLogDebugReporter(String str) {
        this.mTag = str;
    }

    @Override // kotlin.C15D
    public void report(String str, String str2, @Nullable Throwable th) {
    }

    @Override // kotlin.C15D
    public void report(String str) {
    }
}
