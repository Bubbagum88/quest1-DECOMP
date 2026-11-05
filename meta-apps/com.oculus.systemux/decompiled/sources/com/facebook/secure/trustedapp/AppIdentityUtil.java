package com.facebook.secure.trustedapp;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class AppIdentityUtil {
    AppIdentityUtil() {
    }

    public static AppIdentity getAppIdentityFromUid(Context context, int i) {
        List listUnmodifiableList = Collections.unmodifiableList(Arrays.asList(AppVerifier.getPackageNamesFromUid(context, i)));
        return new AppIdentity(i, (List<String>) listUnmodifiableList, AppVerifier.getSignatureHashFromPackageNames(context, (String[]) listUnmodifiableList.toArray(new String[0])), (String) null, (String) null);
    }

    public static AppIdentity getAppIdentityFromPackageName(Context context, String str) {
        int uidFromPackageName = AppVerifier.getUidFromPackageName(context, str);
        List listUnmodifiableList = Collections.unmodifiableList(Arrays.asList(str));
        return new AppIdentity(uidFromPackageName, (List<String>) listUnmodifiableList, AppVerifier.getSignatureHashFromPackageNames(context, (String[]) listUnmodifiableList.toArray(new String[0])), (String) null, (String) null);
    }
}
