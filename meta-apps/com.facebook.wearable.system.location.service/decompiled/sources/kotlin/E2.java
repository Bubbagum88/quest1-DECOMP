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
public final class E2 {
    public static final Do<?>[] A00;
    public static final Do<AppNetSessionIdInfo> A01;
    public static final Do<FacebookLoggingRequestInfo> A02;
    public static final Do<TigonLigerRequestInfo> A03;
    public static final Do<RedirectRequestInfo> A04;
    public static final Do<RequestAnnotations> A05;
    public static final Do<RequestTags> A06;
    public static final Do<RestrictiveLoggingStatus> A07;
    public static final Do<TigonSamplingConfigInfo> A08;
    public static final Do<TriggeredLoggingInfo> A09;
    public static final Do<TigonZeroRatingInfo> A0A;

    static {
        Do<FacebookLoggingRequestInfo> r0 = new Do<>();
        A02 = r0;
        Do<TigonLigerRequestInfo> r1 = new Do<>();
        A03 = r1;
        Do<RedirectRequestInfo> r2 = new Do<>();
        A04 = r2;
        Do<TigonSamplingConfigInfo> r3 = new Do<>();
        A08 = r3;
        Do<TriggeredLoggingInfo> r4 = new Do<>();
        A09 = r4;
        Do<AppNetSessionIdInfo> r5 = new Do<>();
        A01 = r5;
        Do<RestrictiveLoggingStatus> r6 = new Do<>();
        A07 = r6;
        Do<RequestAnnotations> r7 = new Do<>();
        A05 = r7;
        Do<RequestTags> r8 = new Do<>();
        A06 = r8;
        Do<TigonZeroRatingInfo> r9 = new Do<>();
        A0A = r9;
        A00 = new Do[]{r0, r1, r2, r3, r4, r5, r6, r7, r8, r9};
    }
}
