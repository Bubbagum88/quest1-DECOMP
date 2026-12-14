package com.oculus.userserver.api.user;

import android.os.Bundle;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class OculusUserBundler {
    public static OculusUser unbundleUser(Bundle bundle) {
        if (!bundle.containsKey("user_id")) {
            throw new IllegalArgumentException("userId be specified");
        }
        if (bundle.getString("user_name") == null) {
            throw new IllegalArgumentException("userName must not be null");
        }
        if (bundle.getString("picture_uri") == null) {
            throw new IllegalArgumentException("pictureUri must not be null");
        }
        if (!bundle.containsKey("creation_time")) {
            throw new IllegalArgumentException("creationTime must not be null");
        }
        if (!bundle.containsKey("is_suspended")) {
            throw new IllegalArgumentException("is_suspended must not be null");
        }
        return new OculusUser(bundle.getInt("user_id"), bundle.getString("user_name"), bundle.getString("picture_uri"), bundle.getLong("creation_time"), bundle.getBoolean("is_suspended"));
    }

    public static List<OculusUser> unbundleUsers(List<Bundle> list) {
        ArrayList arrayList = new ArrayList(list.size());
        Iterator<Bundle> it = list.iterator();
        while (it.hasNext()) {
            arrayList.add(unbundleUser(it.next()));
        }
        return arrayList;
    }
}
