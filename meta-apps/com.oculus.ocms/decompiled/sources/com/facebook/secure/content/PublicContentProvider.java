package com.facebook.secure.content;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C1hE;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class PublicContentProvider extends C1hE {
    @Override // kotlin.C1hE
    public boolean onCheckPermissions() {
        return true;
    }
}
