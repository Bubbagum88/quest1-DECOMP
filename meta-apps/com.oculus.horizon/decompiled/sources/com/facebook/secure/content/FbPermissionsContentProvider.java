package com.facebook.secure.content;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AbstractC06760md;
import kotlin.AnonymousClass000;
import kotlin.C06290lW;
import kotlin.InterfaceC06580m2;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class FbPermissionsContentProvider extends AbstractC06760md {
    public abstract String getFbPermission();

    @Nullable
    public InterfaceC06580m2 getReporter() {
        return null;
    }

    public String getReadOnlyFbPermission() {
        throw AnonymousClass000.A0K("getFbPermission");
    }

    @Override // kotlin.AbstractC06760md
    public boolean onCheckPermissions() {
        throw AnonymousClass000.A0K("getFbPermission");
    }

    private boolean onCheckPermissionsHelper(String str) {
        Context context = getContext();
        if (context == null) {
            return false;
        }
        return C06290lW.A02(context, str);
    }

    @Override // kotlin.AbstractC06760md
    public boolean onCheckReadOnlyPermissions() {
        getReadOnlyFbPermission();
        throw null;
    }
}
