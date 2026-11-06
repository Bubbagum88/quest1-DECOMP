package com.facebook.secure.content;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C01790Og;
import kotlin.C0VK;
import kotlin.C1hE;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class FbPermissionsContentProvider extends C1hE {
    public abstract String getFbPermission();

    @Nullable
    public C0VK getReporter() {
        return null;
    }

    public String getReadOnlyFbPermission() {
        throw AnonymousClass000.A0I("getFbPermission");
    }

    @Override // kotlin.C1hE
    public boolean onCheckPermissions() {
        throw AnonymousClass000.A0I("getFbPermission");
    }

    private boolean onCheckPermissionsHelper(String str) {
        Context context = getContext();
        if (context == null) {
            return false;
        }
        return C01790Og.A01(context, str);
    }

    @Override // kotlin.C1hE
    public boolean onCheckReadOnlyPermissions() {
        getReadOnlyFbPermission();
        throw null;
    }
}
