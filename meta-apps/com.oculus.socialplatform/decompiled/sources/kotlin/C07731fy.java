package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.NetworkSessionListenerManager;
import com.facebook.msys.mci.ProxyProvider;
import com.facebook.msys.util.FinalProvider;
import com.oculus.messengervr.fbshared.msysbootstrap.MsysLocalizationResolver;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1fy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07731fy {
    public final Context A00;

    @Nullable
    public final C07841gt A01;

    @Nullable
    public final C1gA A02;
    public final ProxyProvider A03;
    public final FinalProvider<String> A04;
    public final FinalProvider<NetworkSessionListenerManager> A05;
    public final FinalProvider<String> A06;

    @Nullable
    public final MsysLocalizationResolver A07;

    public C07731fy(Context context, C07841gt c07841gt, C1gA c1gA, ProxyProvider proxyProvider, C07741fz c07741fz, C07741fz c07741fz2, C07741fz c07741fz3, MsysLocalizationResolver msysLocalizationResolver) {
        this.A00 = context;
        this.A04 = c07741fz;
        this.A01 = c07841gt;
        this.A07 = msysLocalizationResolver;
        this.A02 = c1gA;
        this.A05 = c07741fz2;
        this.A03 = proxyProvider;
        this.A06 = c07741fz3;
    }
}
