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
public class PartyJoinParams {
    public static final String TAG = "PartyJoinParams";
    public String mBuildSerial;
    public String mInstalledGroupLaunchApplicationId;
    public String mNonce;
    public String mPartyID;

    public PartyJoinParams(String str, String str2, String str3) {
        String str4;
        this.mInstalledGroupLaunchApplicationId = null;
        this.mNonce = null;
        this.mPartyID = str;
        this.mInstalledGroupLaunchApplicationId = str3;
        this.mNonce = str2;
        try {
            str4 = Build.getSerial();
        } catch (SecurityException unused) {
            str4 = BuildSerialUtil.PERMISSION_DENIED;
        }
        this.mBuildSerial = str4;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("party_id", this.mPartyID);
        String str = this.mInstalledGroupLaunchApplicationId;
        if (str != null) {
            A0O.put("installed_group_launch_app_id", str);
        }
        String str2 = this.mNonce;
        if (str2 != null) {
            A0O.put("nonce", str2);
        }
        String str3 = this.mBuildSerial;
        if (str3 == null || str3.equals(BuildSerialUtil.PERMISSION_DENIED) || str3.equals("unknown")) {
            C0P1.A0B(TAG, "Could not read build serial: %s", str3);
        } else {
            A0O.put("device_serial", str3);
        }
        return GraphQLParamsHelper.encodeMutationParams(A0O.build());
    }

    public PartyJoinParams(String str) {
        this(str, null, null);
    }
}
