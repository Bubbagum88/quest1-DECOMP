package com.oculus.horizon.api.fbconnect;

import com.google.common.base.Platform;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import com.oculus.horizon.fbconnect.contract.FBConnectContent;
import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;

@Immutable
/* loaded from: classes2.dex */
public class FBTokenGenerateMutationParams {

    @Nullable
    public final String cachedAccessToken;

    @Nullable
    public final String overrideOcAppId;

    public String toString() {
        Object[] objArrCopyOf = new Object[8];
        int i = 0;
        String str = this.cachedAccessToken;
        if (!Platform.stringIsNullOrEmpty(str)) {
            C04550ex.A01("cached_access_token", str);
            C08530qc.A1S(objArrCopyOf, "cached_access_token", str);
            i = 1;
        }
        String str2 = this.overrideOcAppId;
        if (!Platform.stringIsNullOrEmpty(str2)) {
            int i2 = i + 1;
            int i3 = i2 << 1;
            if (i3 > 8) {
                int iA00 = C08520qb.A00(8);
                if (iA00 < i3) {
                    iA00 = C08520qb.A01(i3 - 1);
                }
                objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00);
            }
            C08520qb.A1T(FBConnectContent.AppScopedAccessToken.OVERRIDE_OC_APP_ID, str2, objArrCopyOf, i);
            i = i2;
        }
        return GraphQLParamsHelper.encodeMutationParams(RegularImmutableMap.A00(objArrCopyOf, i));
    }

    public FBTokenGenerateMutationParams(@Nullable String str, @Nullable String str2) {
        this.cachedAccessToken = str;
        this.overrideOcAppId = str2;
    }
}
