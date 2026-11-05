package com.oculus.userserver.api.user;

import android.os.Bundle;
import com.oculus.userserver.api.user.SparseOculusUser;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class OculusUserBundler {
    private static final String KEY_CREATION_TIME = "creation_time";
    private static final String KEY_IS_SUSPENDED = "is_suspended";
    private static final String KEY_PICTURE_URI = "picture_uri";
    private static final String KEY_USER_ID = "user_id";
    private static final String KEY_USER_NAME = "user_name";

    public static Bundle bundleUser(OculusUser oculusUser) {
        Bundle bundle = new Bundle();
        bundle.putInt("user_id", oculusUser.getUserId());
        bundle.putString(KEY_USER_NAME, oculusUser.getUserName());
        bundle.putString(KEY_PICTURE_URI, oculusUser.getPictureUri());
        bundle.putLong(KEY_CREATION_TIME, oculusUser.getCreationTime());
        bundle.putBoolean(KEY_IS_SUSPENDED, oculusUser.isSuspended());
        return bundle;
    }

    public static OculusUser unbundleUser(Bundle bundle) {
        if (!bundle.containsKey("user_id")) {
            throw new IllegalArgumentException("userId be specified");
        }
        if (bundle.getString(KEY_USER_NAME) == null) {
            throw new IllegalArgumentException("userName must not be null");
        }
        if (bundle.getString(KEY_PICTURE_URI) == null) {
            throw new IllegalArgumentException("pictureUri must not be null");
        }
        if (!bundle.containsKey(KEY_CREATION_TIME)) {
            throw new IllegalArgumentException("creationTime must not be null");
        }
        if (!bundle.containsKey(KEY_IS_SUSPENDED)) {
            throw new IllegalArgumentException("is_suspended must not be null");
        }
        return new OculusUser(bundle.getInt("user_id"), bundle.getString(KEY_USER_NAME), bundle.getString(KEY_PICTURE_URI), bundle.getLong(KEY_CREATION_TIME), bundle.getBoolean(KEY_IS_SUSPENDED));
    }

    public static List<OculusUser> unbundleUsers(List<Bundle> list) {
        ArrayList arrayList = new ArrayList(list.size());
        Iterator<Bundle> it = list.iterator();
        while (it.hasNext()) {
            arrayList.add(unbundleUser(it.next()));
        }
        return arrayList;
    }

    public static Bundle bundleSparseUser(SparseOculusUser sparseOculusUser) {
        Bundle bundle = new Bundle();
        if (sparseOculusUser.getUserId() != null) {
            bundle.putInt("user_id", sparseOculusUser.getUserId().intValue());
        }
        if (sparseOculusUser.getUserName() != null) {
            bundle.putString(KEY_USER_NAME, sparseOculusUser.getUserName());
        }
        if (sparseOculusUser.getPictureUri() != null) {
            bundle.putString(KEY_PICTURE_URI, sparseOculusUser.getPictureUri());
        }
        return bundle;
    }

    public static SparseOculusUser unbundleSparseUser(Bundle bundle) {
        SparseOculusUser.Builder builder = new SparseOculusUser.Builder();
        if (bundle.containsKey("user_id")) {
            builder.setUserId(bundle.getInt("user_id"));
        }
        if (bundle.getString(KEY_USER_NAME) != null) {
            builder.setUserName(bundle.getString(KEY_USER_NAME));
        }
        if (bundle.getString(KEY_PICTURE_URI) != null) {
            builder.setPictureUri(bundle.getString(KEY_PICTURE_URI));
        }
        return builder.build();
    }
}
