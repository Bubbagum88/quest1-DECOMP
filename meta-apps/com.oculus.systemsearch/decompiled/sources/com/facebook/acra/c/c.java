package com.facebook.acra.c;

import android.content.Context;
import com.facebook.acra.f.d;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class c extends b {
    public c(Context context, String str, boolean z) {
        super(context, str, false);
    }

    @Override // com.facebook.acra.c.a
    public final com.facebook.acra.f.c c() {
        return new d(this);
    }
}
