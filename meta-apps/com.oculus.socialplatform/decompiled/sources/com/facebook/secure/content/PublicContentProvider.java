package com.facebook.secure.content;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass599;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class PublicContentProvider extends AnonymousClass599 {
    @Override // kotlin.AnonymousClass599
    public boolean onCheckPermissions() {
        return true;
    }
}
