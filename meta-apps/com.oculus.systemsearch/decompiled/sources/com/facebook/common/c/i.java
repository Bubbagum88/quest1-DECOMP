package com.facebook.common.c;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class i extends Exception implements com.facebook.d.b.a.a {
    public i(String str, Throwable th) {
        super(str, th);
    }

    @Override // com.facebook.d.b.a.a
    public final String a() {
        return "soft error";
    }
}
