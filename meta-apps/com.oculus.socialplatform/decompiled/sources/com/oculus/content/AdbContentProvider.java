package com.oculus.content;

import android.os.Binder;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public abstract class AdbContentProvider extends OculusPublicContentProvider {
    public static final int SHELL_UID = 2000;

    @Override // com.facebook.secure.content.PublicContentProvider, kotlin.AnonymousClass599
    public final boolean onCheckPermissions() {
        return AnonymousClass001.A1S(Binder.getCallingUid(), 2000);
    }
}
