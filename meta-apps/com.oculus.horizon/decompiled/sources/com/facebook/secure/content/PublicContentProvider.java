package com.facebook.secure.content;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AbstractC06760md;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class PublicContentProvider extends AbstractC06760md {
    @Override // kotlin.AbstractC06760md
    public boolean onCheckPermissions() {
        return true;
    }
}
