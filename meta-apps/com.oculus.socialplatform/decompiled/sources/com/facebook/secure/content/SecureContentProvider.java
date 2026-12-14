package com.facebook.secure.content;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Binder;
import kotlin.AnonymousClass599;
import kotlin.C069115j;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
/* loaded from: classes2.dex */
public abstract class SecureContentProvider extends AnonymousClass599 {
    @Override // kotlin.AnonymousClass599
    public final boolean onCheckPermissions() {
        if (getContext() == null) {
            return false;
        }
        Context context = getContext();
        try {
            return C069115j.A05(context, context.getApplicationInfo().uid, Binder.getCallingUid());
        } catch (SecurityException unused) {
            return false;
        }
    }
}
