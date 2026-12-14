package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.internal.HideFirstParty;
import com.google.android.gms.common.internal.ShowFirstParty;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import org.apache.commons.cli.HelpFormatter;

@ShowFirstParty
@KeepForSdk
/* renamed from: X.2r7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C11942r7 {
    public static final C11942r7 A00 = new C11942r7();

    @NonNull
    @KeepForSdk
    public static final String GOOGLE_PLAY_SERVICES_PACKAGE = "com.google.android.gms";

    @KeepForSdk
    public C11942r7() {
    }

    @NonNull
    @KeepForSdk
    public static C11942r7 getInstance() {
        return A00;
    }

    @Nullable
    @ShowFirstParty
    @KeepForSdk
    public final Intent A02(@Nullable Context context, String str, @Nullable int i) {
        if (i != 1 && i != 2) {
            if (i != 3) {
                return null;
            }
            Uri fromParts = Uri.fromParts(OculusRemoteNotificationExtender.PACKAGE_SUB_KEY, "com.google.android.gms", null);
            Intent A09 = C1Ge.A09("android.settings.APPLICATION_DETAILS_SETTINGS");
            A09.setData(fromParts);
            return A09;
        }
        if (context != null) {
            C12002rG.A00(context);
        }
        StringBuilder A0j = AnonymousClass001.A0j("gcore_");
        A0j.append(12451000);
        A0j.append(HelpFormatter.DEFAULT_OPT_PREFIX);
        if (!TextUtils.isEmpty(str)) {
            A0j.append(str);
        }
        A0j.append(HelpFormatter.DEFAULT_OPT_PREFIX);
        if (context != null) {
            A0j.append(context.getPackageName());
        }
        A0j.append(HelpFormatter.DEFAULT_OPT_PREFIX);
        if (context != null) {
            try {
                C12062rS A002 = C12032rK.A00(context);
                A0j.append(A002.A00.getPackageManager().getPackageInfo(context.getPackageName(), 0).versionCode);
            } catch (PackageManager.NameNotFoundException unused) {
            }
        }
        String sb = A0j.toString();
        Intent A092 = C1Ge.A09("android.intent.action.VIEW");
        Uri.Builder appendQueryParameter = C1Gd.A0G("market://details").appendQueryParameter("id", "com.google.android.gms");
        if (!TextUtils.isEmpty(sb)) {
            appendQueryParameter.appendQueryParameter("pcampaignid", sb);
        }
        A092.setData(appendQueryParameter.build());
        A092.setPackage("com.android.vending");
        A092.addFlags(524288);
        return A092;
    }

    /* JADX WARN: Removed duplicated region for block: B:105:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:77:0x0125  */
    @com.google.android.gms.common.annotation.KeepForSdk
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A01(@androidx.annotation.NonNull android.content.Context r14, int r15) {
        /*
            Method dump skipped, instructions count: 530
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C11942r7.A01(android.content.Context, int):int");
    }

    @HideFirstParty
    @KeepForSdk
    public int isGooglePlayServicesAvailable(@NonNull Context context) {
        return A01(context, 12451000);
    }
}
