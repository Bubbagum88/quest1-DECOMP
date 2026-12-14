package com.oculus.legacygraphql.methods.api.request;

import android.os.Build;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import javax.annotation.concurrent.Immutable;
import kotlin.C0P1;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class GroupLaunchSoloLaunchHandleParams {
    public static final String TAG = "GroupLaunchSoloLaunchHandleParams";
    public String mBuildSerial;
    public String mGroupLaunchID;

    public GroupLaunchSoloLaunchHandleParams(String str) {
        String str2;
        this.mGroupLaunchID = str;
        try {
            str2 = Build.getSerial();
        } catch (SecurityException unused) {
            str2 = BuildSerialUtil.PERMISSION_DENIED;
        }
        this.mBuildSerial = str2;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("group_launch_id", this.mGroupLaunchID);
        String str = this.mBuildSerial;
        if (str == null || str.equals(BuildSerialUtil.PERMISSION_DENIED) || str.equals("unknown")) {
            C0P1.A0B(TAG, "Could not read build serial: %s", str);
        } else {
            A0O.put("device_serial", str);
        }
        return GraphQLParamsHelper.encodeMutationParams(A0O.build());
    }
}
