package com.oculus.content;

import android.os.Binder;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public abstract class AdbContentProvider extends OculusPublicContentProvider {
    public static final int SHELL_UID = 2000;

    @Override // com.facebook.secure.content.PublicContentProvider, kotlin.AbstractC06760md
    public final boolean onCheckPermissions() {
        return AnonymousClass000.A1R(Binder.getCallingUid(), 2000);
    }
}
