package com.facebook.secure.content;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Binder;
import kotlin.AbstractC06760md;
import kotlin.C06400li;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
/* loaded from: classes.dex */
public abstract class SecureContentProvider extends AbstractC06760md {
    @Override // kotlin.AbstractC06760md
    public final boolean onCheckPermissions() {
        if (getContext() == null) {
            return false;
        }
        Context context = getContext();
        try {
            return C06400li.A06(context, context.getApplicationInfo().uid, Binder.getCallingUid());
        } catch (SecurityException unused) {
            return false;
        }
    }
}
