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
public class GroupLaunchSetUserResponseParams {
    public static final String TAG = "GroupLaunchSetUserResponseParams";
    public String mBuildSerial;
    public String mGroupLaunchID;
    public String mResponse;

    public GroupLaunchSetUserResponseParams(String str, String str2) {
        String str3;
        this.mResponse = str;
        this.mGroupLaunchID = str2;
        try {
            str3 = Build.getSerial();
        } catch (SecurityException unused) {
            str3 = BuildSerialUtil.PERMISSION_DENIED;
        }
        this.mBuildSerial = str3;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("group_launch_id", this.mGroupLaunchID);
        A0O.put("response", this.mResponse);
        String str = this.mBuildSerial;
        if (str == null || str.equals(BuildSerialUtil.PERMISSION_DENIED) || str.equals("unknown")) {
            C0P1.A0B(TAG, "Could not read build serial: %s", str);
        } else {
            A0O.put("device_serial", str);
        }
        return GraphQLParamsHelper.encodeMutationParams(A0O.build());
    }
}
