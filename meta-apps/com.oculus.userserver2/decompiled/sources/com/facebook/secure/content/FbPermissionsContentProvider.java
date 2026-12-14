package com.facebook.secure.content;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AbstractC00050o;
import kotlin.AnonymousClass00;
import kotlin.C3L;
import kotlin.C8N;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class FbPermissionsContentProvider extends AbstractC00050o {
    public abstract String getFbPermission();

    @Nullable
    public C3L getReporter() {
        return null;
    }

    public String getReadOnlyFbPermission() {
        throw AnonymousClass00.A0B("getFbPermission");
    }

    @Override // kotlin.AbstractC00050o
    public boolean onCheckPermissions() {
        throw AnonymousClass00.A0B("getFbPermission");
    }

    private boolean onCheckPermissionsHelper(String str) {
        Context context = getContext();
        if (context == null) {
            return false;
        }
        return C8N.A04(context, str);
    }

    @Override // kotlin.AbstractC00050o
    public boolean onCheckReadOnlyPermissions() {
        getReadOnlyFbPermission();
        throw null;
    }
}
