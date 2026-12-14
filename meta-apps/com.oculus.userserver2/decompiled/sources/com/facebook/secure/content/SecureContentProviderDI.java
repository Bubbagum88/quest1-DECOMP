package com.facebook.secure.content;

import android.annotation.SuppressLint;
import kotlin.C8N;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
/* loaded from: classes.dex */
public abstract class SecureContentProviderDI extends AbstractContentProviderDI {
    @Override // kotlin.AbstractC00050o
    public final boolean onCheckPermissions() {
        if (getContext() == null) {
            return false;
        }
        return C8N.A03(getContext());
    }
}
