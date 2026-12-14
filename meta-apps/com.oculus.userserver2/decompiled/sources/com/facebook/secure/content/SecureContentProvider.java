package com.facebook.secure.content;

import android.annotation.SuppressLint;
import kotlin.AbstractC00050o;
import kotlin.C8N;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
/* loaded from: classes.dex */
public abstract class SecureContentProvider extends AbstractC00050o {
    @Override // kotlin.AbstractC00050o
    public final boolean onCheckPermissions() {
        if (getContext() == null) {
            return false;
        }
        return C8N.A03(getContext());
    }
}
