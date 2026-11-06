package com.facebook.secure.content;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Binder;
import kotlin.C02030Qw;
import kotlin.C1hE;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
/* loaded from: classes2.dex */
public abstract class SecureContentProvider extends C1hE {
    @Override // kotlin.C1hE
    public final boolean onCheckPermissions() {
        if (getContext() == null) {
            return false;
        }
        Context context = getContext();
        try {
            return C02030Qw.A06(context, context.getApplicationInfo().uid, Binder.getCallingUid());
        } catch (SecurityException unused) {
            return false;
        }
    }
}
