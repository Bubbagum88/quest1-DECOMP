package com.oculus.userserver.api.user;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C06920gn;
import android.os.Bundle;
import com.oculus.userserver.api.user.SparseOculusUser;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public final class OculusUserBundler {
    public static final String KEY_CREATION_TIME = "creation_time";
    public static final String KEY_IS_SUSPENDED = "is_suspended";
    public static final String KEY_PICTURE_URI = "picture_uri";
    public static final String KEY_USER_ID = "user_id";
    public static final String KEY_USER_NAME = "user_name";

    public static SparseOculusUser unbundleSparseUser(Bundle bundle) {
        SparseOculusUser.Builder builder = new SparseOculusUser.Builder();
        if (bundle.containsKey(KEY_USER_ID)) {
            builder.setUserId(bundle.getInt(KEY_USER_ID));
        }
        if (bundle.getString(KEY_USER_NAME) != null) {
            builder.mUserName = bundle.getString(KEY_USER_NAME);
        }
        if (bundle.getString(KEY_PICTURE_URI) != null) {
            builder.mPictureUri = bundle.getString(KEY_PICTURE_URI);
        }
        return new SparseOculusUser(builder);
    }

    public static OculusUser unbundleUser(Bundle bundle) {
        String str;
        if (!bundle.containsKey(KEY_USER_ID)) {
            str = "userId be specified";
        } else if (bundle.getString(KEY_USER_NAME) == null) {
            str = "userName must not be null";
        } else if (bundle.getString(KEY_PICTURE_URI) == null) {
            str = "pictureUri must not be null";
        } else if (!bundle.containsKey(KEY_CREATION_TIME)) {
            str = "creationTime must not be null";
        } else {
            if (bundle.containsKey(KEY_IS_SUSPENDED)) {
                return new OculusUser(bundle.getInt(KEY_USER_ID), bundle.getString(KEY_USER_NAME), bundle.getString(KEY_PICTURE_URI), bundle.getLong(KEY_CREATION_TIME), bundle.getBoolean(KEY_IS_SUSPENDED));
            }
            str = "is_suspended must not be null";
        }
        throw AnonymousClass000.A0E(str);
    }

    public static Bundle bundleSparseUser(SparseOculusUser sparseOculusUser) {
        Bundle A0G = C06920gn.A0G();
        Integer num = sparseOculusUser.mUserId;
        if (num != null) {
            A0G.putInt(KEY_USER_ID, num.intValue());
        }
        String str = sparseOculusUser.mUserName;
        if (str != null) {
            A0G.putString(KEY_USER_NAME, str);
        }
        String str2 = sparseOculusUser.mPictureUri;
        if (str2 != null) {
            A0G.putString(KEY_PICTURE_URI, str2);
        }
        return A0G;
    }

    public static Bundle bundleUser(OculusUser oculusUser) {
        Bundle A0G = C06920gn.A0G();
        A0G.putInt(KEY_USER_ID, oculusUser.mUserId);
        A0G.putString(KEY_USER_NAME, oculusUser.mUserName);
        A0G.putString(KEY_PICTURE_URI, oculusUser.mPictureUri);
        A0G.putLong(KEY_CREATION_TIME, oculusUser.mCreationTime);
        A0G.putBoolean(KEY_IS_SUSPENDED, oculusUser.mIsSuspended);
        return A0G;
    }

    public static List unbundleUsers(List list) {
        ArrayList A0Q = AnonymousClass001.A0Q(list.size());
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A0Q.add(unbundleUser((Bundle) it.next()));
        }
        return A0Q;
    }
}
