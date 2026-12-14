package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.deviceconfigclient.ValueInfo;
import com.oculus.graphql.facebook.calls.FriendingLocation;
import com.oculus.graphql.oculus.calls.TessaSurveyRenderingEngineType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLNotifRowTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"NOTIFICATION", "IG_NOTIFICATION", "BUCKET_HEADER", FriendingLocation.PYMK, "NT_VIEW", TessaSurveyRenderingEngineType.BLOKS, ValueInfo.CACHED_SOURCE, "DEBUG_INVALIDATION", "TIMELINE", "FOLDER", "XFAM_NOTIFICATION", "WIDGET", "CUSTOMIZED_WIDGET", "AYMT_PAGES_IG_NOTIFICATION", "MESSSAGES", "PUSH"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
