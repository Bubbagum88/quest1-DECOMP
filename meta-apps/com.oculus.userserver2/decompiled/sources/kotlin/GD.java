package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.tigon.iface.AppNetSessionIdInfo;
import com.facebook.tigon.iface.FacebookLoggingRequestInfo;
import com.facebook.tigon.iface.RedirectRequestInfo;
import com.facebook.tigon.iface.RequestAnnotations;
import com.facebook.tigon.iface.RequestTags;
import com.facebook.tigon.iface.RestrictiveLoggingStatus;
import com.facebook.tigon.iface.TigonLigerRequestInfo;
import com.facebook.tigon.iface.TigonSamplingConfigInfo;
import com.facebook.tigon.iface.TigonZeroRatingInfo;
import com.facebook.tigon.iface.TriggeredLoggingInfo;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class GD {
    public static final G7<?>[] A00;
    public static final G7<AppNetSessionIdInfo> A01;
    public static final G7<FacebookLoggingRequestInfo> A02;
    public static final G7<TigonLigerRequestInfo> A03;
    public static final G7<RedirectRequestInfo> A04;
    public static final G7<RequestAnnotations> A05;
    public static final G7<RequestTags> A06;
    public static final G7<RestrictiveLoggingStatus> A07;
    public static final G7<TigonSamplingConfigInfo> A08;
    public static final G7<TriggeredLoggingInfo> A09;
    public static final G7<TigonZeroRatingInfo> A0A;

    static {
        G7<FacebookLoggingRequestInfo> g7 = new G7<>();
        A02 = g7;
        G7<TigonLigerRequestInfo> g72 = new G7<>();
        A03 = g72;
        G7<RedirectRequestInfo> g73 = new G7<>();
        A04 = g73;
        G7<TigonSamplingConfigInfo> g74 = new G7<>();
        A08 = g74;
        G7<TriggeredLoggingInfo> g75 = new G7<>();
        A09 = g75;
        G7<AppNetSessionIdInfo> g76 = new G7<>();
        A01 = g76;
        G7<RestrictiveLoggingStatus> g77 = new G7<>();
        A07 = g77;
        G7<RequestAnnotations> g78 = new G7<>();
        A05 = g78;
        G7<RequestTags> g79 = new G7<>();
        A06 = g79;
        G7<TigonZeroRatingInfo> g710 = new G7<>();
        A0A = g710;
        A00 = new G7[]{g7, g72, g73, g74, g75, g76, g77, g78, g79, g710};
    }
}
