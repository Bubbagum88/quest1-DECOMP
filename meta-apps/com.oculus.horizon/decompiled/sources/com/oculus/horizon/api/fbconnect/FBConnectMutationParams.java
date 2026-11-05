package com.oculus.horizon.api.fbconnect;

import com.facebook.internal.FileLruCache;
import com.google.common.base.Platform;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import java.util.Arrays;
import java.util.Iterator;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import org.json.JSONException;
import org.json.JSONObject;

@Immutable
/* loaded from: classes2.dex */
public class FBConnectMutationParams {
    public static final String TAG = "FBConnectMutationParams";
    public final String accessToken;
    public final String facebookId;

    @Nullable
    public final String friendPolicy;

    @Nullable
    public final String loggingExtrasJson;

    @Nullable
    public final String tosVersion;

    public String toString() throws JSONException {
        Object[] objArrCopyOf = new Object[8];
        String str = this.accessToken;
        C04550ex.A01("access_token", str);
        boolean zA1X = C08540qd.A1X("access_token", str, objArrCopyOf);
        String str2 = this.facebookId;
        C04550ex.A01("facebook_id", str2);
        objArrCopyOf[2] = "facebook_id";
        objArrCopyOf[3] = str2;
        int i = 2;
        String str3 = this.friendPolicy;
        if (!Platform.stringIsNullOrEmpty(str3)) {
            C08520qb.A1Y(objArrCopyOf, "friend_policy", str3);
            i = 3;
        }
        String str4 = this.tosVersion;
        if (!Platform.stringIsNullOrEmpty(str4)) {
            int i2 = i + 1;
            int i3 = i2 << 1;
            int length = objArrCopyOf.length;
            if (i3 > length) {
                int iA00 = C08520qb.A00(length);
                if (iA00 < i3) {
                    iA00 = C08520qb.A01(i3 - 1);
                }
                objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00);
            }
            C08520qb.A1T("tos_version", str4, objArrCopyOf, i);
            i = i2;
        }
        String str5 = this.loggingExtrasJson;
        if (!Platform.stringIsNullOrEmpty(str5)) {
            try {
                ImmutableList.Builder builder = new ImmutableList.Builder();
                JSONObject jSONObjectA12 = C08540qd.A12(str5);
                Iterator<String> itKeys = jSONObjectA12.keys();
                while (itKeys.hasNext()) {
                    String strA0Z = AnonymousClass000.A0Z(itKeys);
                    String string = jSONObjectA12.getString(strA0Z);
                    Object[] objArr = new Object[8];
                    C08530qc.A1H(FileLruCache.HEADER_CACHEKEY_KEY, strA0Z, objArr, 0, zA1X ? 1 : 0);
                    C08530qc.A1H("value", string, objArr, 2, 3);
                    builder.add((ImmutableList.Builder) RegularImmutableMap.A00(objArr, 2));
                }
                ImmutableList immutableListBuild = builder.build();
                int i4 = i + 1;
                int i5 = i4 << 1;
                int length2 = objArrCopyOf.length;
                if (i5 > length2) {
                    int iA002 = C08520qb.A00(length2);
                    if (iA002 < i5 && (iA002 = Integer.highestOneBit(i5 - 1) << 1) < 0) {
                        iA002 = Integer.MAX_VALUE;
                    }
                    objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA002);
                }
                C08520qb.A1T("extra_logging_data", immutableListBuild, objArrCopyOf, i);
                i = i4;
            } catch (JSONException e) {
                C0Qr.A0I(TAG, "Unable to parse logging extras Json", e);
            }
        }
        return GraphQLParamsHelper.encodeMutationParams(RegularImmutableMap.A00(objArrCopyOf, i));
    }

    public FBConnectMutationParams(String str, String str2, @Nullable FBFriendPolicy fBFriendPolicy, @Nullable String str3, @Nullable String str4) {
        this.accessToken = str;
        this.facebookId = str2;
        this.friendPolicy = fBFriendPolicy == null ? null : fBFriendPolicy.toString();
        this.tosVersion = str3;
        this.loggingExtrasJson = str4;
    }
}
