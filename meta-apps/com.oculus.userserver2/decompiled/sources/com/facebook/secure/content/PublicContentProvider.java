package com.facebook.secure.content;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AbstractC00050o;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class PublicContentProvider extends AbstractC00050o {
    @Override // kotlin.AbstractC00050o
    public boolean onCheckPermissions() {
        return true;
    }
}
