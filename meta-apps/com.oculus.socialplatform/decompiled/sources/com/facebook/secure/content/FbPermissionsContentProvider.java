package com.facebook.secure.content;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass599;
import kotlin.C069515y;
import kotlin.C15D;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class FbPermissionsContentProvider extends AnonymousClass599 {
    public abstract String getFbPermission();

    @Nullable
    public C15D getReporter() {
        return null;
    }

    public String getReadOnlyFbPermission() {
        throw AnonymousClass001.A0O("getFbPermission");
    }

    @Override // kotlin.AnonymousClass599
    public boolean onCheckPermissions() {
        throw AnonymousClass001.A0O("getFbPermission");
    }

    private boolean onCheckPermissionsHelper(String str) {
        Context context = getContext();
        if (context == null) {
            return false;
        }
        return C069515y.A02(context, str);
    }

    @Override // kotlin.AnonymousClass599
    public boolean onCheckReadOnlyPermissions() {
        getReadOnlyFbPermission();
        throw null;
    }
}
