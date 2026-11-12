package X;

import X.C18D;
import X.C1V4;
import X.C1VU;
import X.EnumC16410ob;
import android.content.ContentResolver;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.library.model.Image;
import com.oculus.library.model.InputDevice;
import com.oculus.library.model.InstallerCallbackReceiver;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@Deprecated
/* renamed from: X.1V4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1V4 {
    public final ContentResolver A01;
    public final Uri A02;
    public final Context A06;
    public final Map A03 = new HashMap();
    public final Map A05 = new HashMap();
    public final Map A04 = new HashMap();
    public C1V3 A00 = null;

    public C1V4(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.A06 = applicationContext;
        this.A01 = applicationContext.getContentResolver();
        this.A02 = new Uri.Builder().scheme("content").authority("com.oculus.ocms.library").build();
    }

    public static ResultReceiver A00(ResultReceiver resultReceiver) {
        if (resultReceiver == null) {
            return null;
        }
        Parcel parcelObtain = Parcel.obtain();
        resultReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        return resultReceiver2;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 X.1V4) */
    public static synchronized C1V3 A01(C1V4 c1v4) {
        C1V3 c1v3;
        synchronized (c1v4) {
            c1v3 = c1v4.A00;
            if (c1v3 == null) {
                PackageManager packageManager = c1v4.A06.getPackageManager();
                packageManager.getClass();
                c1v3 = new C1V3(packageManager);
                c1v4.A00 = c1v3;
            }
        }
        return c1v3;
    }

    public static void A02(EnumC16410ob enumC16410ob, C1SJ c1sj, C1V4 c1v4, Integer num, String str) {
        Bundle bundle = new Bundle();
        bundle.putParcelable("result_receiver", A00(new InstallerCallbackReceiver(c1sj).A00));
        if (enumC16410ob != null) {
            bundle.putString("extra_request_origin", enumC16410ob.name());
        }
        int iIntValue = num.intValue();
        try {
            c1v4.A01.call(c1v4.A02, iIntValue != 2 ? iIntValue != 3 ? "install_package" : "retry_full_install" : "install_package_now", str, bundle);
        } catch (NullPointerException unused) {
            InstallerCallbackReceiver installerCallbackReceiver = new InstallerCallbackReceiver(c1sj);
            InstallerResult installerResult = new InstallerResult(C1VU.A0a, str, System.currentTimeMillis());
            Bundle bundle2 = new Bundle();
            bundle2.putParcelable("EXTRA_RESULT", installerResult);
            installerCallbackReceiver.A00.send(0, bundle2);
        }
    }

    public final C1V5 A03(String str) {
        boolean zEquals;
        C1V5 c1v5A01 = null;
        if (!C1LM.A00.contains(str)) {
            Uri uriA00 = C1U6.A00(str);
            Cursor cursorQuery = this.A01.query(uriA00, null, null, null, null);
            if (cursorQuery != null) {
                try {
                    C1V3 c1v3A01 = A01(this);
                    if (cursorQuery.moveToFirst()) {
                        c1v5A01 = C1V3.A01(cursorQuery, c1v3A01, null, C1V3.A02(cursorQuery, C1V3.A02), C1V3.A02(cursorQuery, C1V3.A01));
                        try {
                            PackageManager packageManager = c1v3A01.A00;
                            String str2 = c1v5A01.A0o;
                            PackageInfo packageInfo = packageManager.getPackageInfo(str2, 0);
                            String str3 = c1v5A01.A0i;
                            long j = c1v5A01.A0H;
                            C1VP c1vp = c1v5A01.A0L;
                            String str4 = c1v5A01.A0j;
                            C1VM c1vm = c1v5A01.A0O;
                            String str5 = c1v5A01.A0d;
                            C1VW c1vw = c1v5A01.A0P;
                            Map<C1VD, Image> map = c1v5A01.A12;
                            long j2 = c1v5A01.A0E;
                            long j3 = c1v5A01.A05;
                            long j4 = c1v5A01.A06;
                            long j5 = c1v5A01.A0B;
                            String str6 = c1v5A01.A0n;
                            int i = c1v5A01.A00;
                            List<String> list = c1v5A01.A0y;
                            List<InputDevice> list2 = c1v5A01.A10;
                            boolean z = c1v5A01.A15;
                            String str7 = c1v5A01.A0e;
                            String str8 = c1v5A01.A0Y;
                            String str9 = c1v5A01.A0Z;
                            String str10 = c1v5A01.A0a;
                            C1VH c1vh = c1v5A01.A0U;
                            boolean z2 = c1v5A01.A1G;
                            long j6 = c1v5A01.A0G;
                            long j7 = c1v5A01.A0I;
                            long j8 = c1v5A01.A04;
                            long j9 = c1v5A01.A0C;
                            long j10 = c1v5A01.A0D;
                            String str11 = c1v5A01.A0l;
                            C1VC c1vc = c1v5A01.A0W;
                            List<C1VA> list3 = c1v5A01.A0v;
                            C1VB c1vb = c1v5A01.A0T;
                            List<C04A> list4 = c1v5A01.A0z;
                            C1V6 c1v6 = c1v5A01.A0N;
                            C1VT c1vt = c1v5A01.A0S;
                            long j11 = c1v5A01.A08;
                            long j12 = c1v5A01.A07;
                            long j13 = c1v5A01.A09;
                            C1VG c1vg = c1v5A01.A0Q;
                            long j14 = c1v5A01.A03;
                            String str12 = c1v5A01.A0c;
                            String str13 = c1v5A01.A0k;
                            String str14 = c1v5A01.A0s;
                            boolean z3 = c1v5A01.A19;
                            boolean z4 = c1v5A01.A1B;
                            boolean z5 = c1v5A01.A1E;
                            boolean z6 = c1v5A01.A1F;
                            String str15 = c1v5A01.A0r;
                            boolean z7 = c1v5A01.A13;
                            boolean z8 = c1v5A01.A14;
                            List<String> list5 = c1v5A01.A0u;
                            String str16 = c1v5A01.A0g;
                            String str17 = c1v5A01.A0f;
                            C1VL c1vl = c1v5A01.A0K;
                            List<C1VJ> list6 = c1v5A01.A11;
                            boolean z9 = c1v5A01.A1A;
                            int i2 = c1v5A01.A01;
                            C1V8 c1v8 = c1v5A01.A0R;
                            long j15 = c1v5A01.A02;
                            boolean z10 = c1v5A01.A1I;
                            String str18 = c1v5A01.A0h;
                            C1VI c1vi = c1v5A01.A0V;
                            boolean z11 = c1v5A01.A16;
                            boolean z12 = c1v5A01.A17;
                            boolean z13 = c1v5A01.A18;
                            boolean z14 = c1v5A01.A1H;
                            long j16 = c1v5A01.A0F;
                            String str19 = c1v5A01.A0p;
                            long j17 = c1v5A01.A0A;
                            String str20 = c1v5A01.A0m;
                            C1V9 c1v9 = c1v5A01.A0X;
                            String str21 = c1v5A01.A0b;
                            List<String> list7 = c1v5A01.A0w;
                            String str22 = c1v5A01.A0q;
                            boolean z15 = c1v5A01.A1D;
                            C1V7 c1v7 = c1v5A01.A0M;
                            List<String> list8 = c1v5A01.A0x;
                            long j18 = packageInfo.versionCode;
                            String str23 = packageInfo.versionName;
                            ApplicationInfo applicationInfo = packageInfo.applicationInfo;
                            if (applicationInfo == null || (applicationInfo.flags & 129) != 0) {
                                zEquals = false;
                                c1v5A01 = new C1V5(c1vl, c1vp, c1v7, c1v6, c1vm, c1vw, c1vg, c1v8, c1vt, c1vb, c1vh, c1vi, c1vc, c1v9, str3, str2, str4, str5, str23, str6, str7, str8, str9, str10, str11, str12, str13, str14, str15, str16, str17, str18, str19, str20, str21, str22, list, list2, list3, list4, list5, list6, list7, list8, map, i, i2, j, j2, j3, j4, j18, j5, j6, j7, j9, j10, j11, j12, j13, j14, j15, j16, j17, j8, z, z2, z3, z4, z5, z6, z7, z8, z9, z10, zEquals, z11, z12, z13, z14, z15);
                            } else {
                                try {
                                    zEquals = "com.oculus.ocms".equals(packageManager.getInstallerPackageName(packageInfo.packageName));
                                } catch (IllegalArgumentException unused) {
                                }
                                c1v5A01 = new C1V5(c1vl, c1vp, c1v7, c1v6, c1vm, c1vw, c1vg, c1v8, c1vt, c1vb, c1vh, c1vi, c1vc, c1v9, str3, str2, str4, str5, str23, str6, str7, str8, str9, str10, str11, str12, str13, str14, str15, str16, str17, str18, str19, str20, str21, str22, list, list2, list3, list4, list5, list6, list7, list8, map, i, i2, j, j2, j3, j4, j18, j5, j6, j7, j9, j10, j11, j12, j13, j14, j15, j16, j17, j8, z, z2, z3, z4, z5, z6, z7, z8, z9, z10, zEquals, z11, z12, z13, z14, z15);
                            }
                        } catch (PackageManager.NameNotFoundException unused2) {
                        }
                    }
                    return c1v5A01;
                } finally {
                    cursorQuery.close();
                }
            }
            Log.w("OVRLibrary", AbstractC10410d4.A0G("null cursor received for query ", uriA00.toString()));
        }
        return null;
    }

    public final void A04(ResultReceiver resultReceiver, EnumC16410ob enumC16410ob) {
        Bundle bundle = new Bundle();
        bundle.putParcelable("result_receiver", A00(resultReceiver));
        if (enumC16410ob != null) {
            bundle.putString("extra_request_origin", enumC16410ob.name());
        }
        this.A01.call(this.A02, "refetch", (String) null, bundle);
    }

    public final void A05(EnumC16410ob enumC16410ob, final C1SJ c1sj, final String str) {
        EnumC16410ob enumC16410ob2 = EnumC16410ob.A0f;
        if (enumC16410ob != enumC16410ob2) {
            A02(enumC16410ob, c1sj, this, C1VU.A00, str);
        } else if (A03(str) == null) {
            A04(new ResultReceiver() { // from class: com.oculus.libraryapi.OVRLibrary$8
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(null);
                }

                @Override // android.os.ResultReceiver
                public final void onReceiveResult(int i, Bundle bundle) {
                    if (i != 0) {
                        C18D.A0C("OVRLibrary", "Failed to refetch library, cannot install %s", str);
                        return;
                    }
                    C1V4.A02(EnumC16410ob.A0f, c1sj, this, C1VU.A00, str);
                }
            }, enumC16410ob2);
        } else {
            A02(enumC16410ob2, c1sj, this, C1VU.A00, str);
        }
    }

    public final void A06(EnumC16410ob enumC16410ob, C1SJ c1sj, String str) {
        Bundle bundleA0J = AnonymousClass000.A0J();
        bundleA0J.putParcelable("result_receiver", A00(new InstallerCallbackReceiver(c1sj).A00));
        if (enumC16410ob != null) {
            bundleA0J.putString("extra_request_origin", enumC16410ob.name());
        }
        bundleA0J.putBoolean("extra_delete_pwa_data", false);
        this.A01.call(this.A02, "uninstall_package", str, bundleA0J);
    }
}
