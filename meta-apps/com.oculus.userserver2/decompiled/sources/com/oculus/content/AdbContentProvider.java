package com.oculus.content;

import android.os.Binder;

/* loaded from: classes.dex */
public abstract class AdbContentProvider extends OculusPublicContentProvider {
    public static final int SHELL_UID = 2000;

    @Override // com.facebook.secure.content.PublicContentProvider, kotlin.AbstractC00050o
    public final boolean onCheckPermissions() {
        return Binder.getCallingUid() == 2000;
    }
}
