package kotlin;

import android.annotation.SuppressLint;
import android.app.PendingIntent;
import android.content.ClipData;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.Set;
import javax.annotation.Nullable;

@SuppressLint({"HexColorValueUsage"})
/* renamed from: X.0m1, reason: invalid class name */
/* loaded from: classes.dex */
public class C0m1 {

    @Nullable
    public InterfaceC06580m2 A08;

    @Nullable
    public ComponentName A03 = null;

    @Nullable
    public String A0A = null;

    @Nullable
    public String A09 = null;

    @Nullable
    public Uri A06 = null;

    @Nullable
    public String A0B = null;

    @Nullable
    public Rect A05 = null;

    @Nullable
    public Intent A04 = null;

    @Nullable
    public ClipData A02 = null;

    @Nullable
    public Bundle A07 = null;
    public final Set<String> A0D = AnonymousClass001.A03();
    public int A00 = 0;
    public long A01 = 0;
    public boolean A0C = false;

    public static int A00(C0m1 c0m1, int i) {
        int i2;
        if ((8 & c0m1.A01) != 0) {
            i &= -67108865;
            if (Build.VERSION.SDK_INT <= 30) {
                return i;
            }
            i2 = ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED;
        } else {
            i2 = 67108864;
        }
        return i | i2;
    }

    /* JADX WARN: Removed duplicated region for block: B:43:0x00db  */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final android.content.Intent A01(android.content.Context r9, kotlin.C0m1 r10) {
        /*
            android.content.Intent r2 = new android.content.Intent
            r2.<init>()
            android.content.ComponentName r0 = r10.A03
            r2.setComponent(r0)
            int r0 = r10.A00
            r2.setFlags(r0)
            boolean r0 = r10.A0C
            if (r0 == 0) goto L25
            java.lang.String r1 = "com.facebook.invalid_class.f4c3b00c"
            android.content.ComponentName r0 = new android.content.ComponentName
            r0.<init>(r9, r1)
            r2.setComponent(r0)
            java.lang.String r0 = r9.getPackageName()
        L21:
            r2.setPackage(r0)
        L24:
            return r2
        L25:
            java.lang.String r0 = r10.A09
            r2.setAction(r0)
            android.net.Uri r1 = r10.A06
            java.lang.String r0 = r10.A0B
            r2.setDataAndType(r1, r0)
            android.graphics.Rect r0 = r10.A05
            r2.setSourceBounds(r0)
            android.content.Intent r0 = r10.A04
            r2.setSelector(r0)
            android.content.ClipData r0 = r10.A02
            r2.setClipData(r0)
            java.util.Set<java.lang.String> r0 = r10.A0D
            java.util.Iterator r1 = r0.iterator()
        L46:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L54
            java.lang.String r0 = kotlin.AnonymousClass000.A0Z(r1)
            r2.addCategory(r0)
            goto L46
        L54:
            android.os.Bundle r0 = r10.A07
            if (r0 == 0) goto L64
            java.lang.ClassLoader r0 = r9.getClassLoader()
            r2.setExtrasClassLoader(r0)
            android.os.Bundle r0 = r10.A07
            r2.putExtras(r0)
        L64:
            r3 = 1
            long r5 = r10.A01
            long r3 = r3 & r5
            r7 = 0
            int r0 = (r3 > r7 ? 1 : (r3 == r7 ? 0 : -1))
            if (r0 == 0) goto Lb4
            r3 = 4
            long r3 = r3 & r5
            int r0 = (r3 > r7 ? 1 : (r3 == r7 ? 0 : -1))
            if (r0 != 0) goto L24
            java.lang.String r0 = r10.A0A
            if (r0 != 0) goto L80
            java.lang.String r0 = r9.getPackageName()
            r10.A0A = r0
        L80:
            r2.setPackage(r0)
            r3 = 2
            long r0 = r10.A01
            long r3 = r3 & r0
            int r0 = (r3 > r7 ? 1 : (r3 == r7 ? 0 : -1))
            if (r0 == 0) goto La1
            java.lang.String r1 = r10.A0A
            java.lang.String r0 = r9.getPackageName()
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L24
            java.lang.String r1 = "SecurePendingIntent is configured to allow only implicit intent going to the same app, but detected intent for a different app."
            X.0m2 r0 = r10.A08
            if (r0 == 0) goto Ldf
            r0.report(r1)
        La1:
            java.lang.String r0 = r2.getAction()
            if (r0 == 0) goto Lc4
            java.lang.String r1 = r2.getAction()
            java.lang.String r0 = "android"
            boolean r0 = r1.startsWith(r0)
            if (r0 != 0) goto Lc4
            return r2
        Lb4:
            android.content.ComponentName r0 = r2.getComponent()
            if (r0 == 0) goto Le6
            android.content.ComponentName r0 = r2.getComponent()
            java.lang.String r0 = r0.getPackageName()
            goto L21
        Lc4:
            java.util.Set r0 = r2.getCategories()
            if (r0 == 0) goto Ld5
            java.util.Set r0 = r2.getCategories()
            boolean r0 = r0.isEmpty()
            if (r0 != 0) goto Ld5
            return r2
        Ld5:
            java.lang.String r1 = "SecurePendingIntent is configured to allow implicit intent with either customized action or categories"
            X.0m2 r0 = r10.A08
            if (r0 == 0) goto Ldf
            r0.report(r1)
            return r2
        Ldf:
            java.lang.String r0 = "Please set reporter for SecurePendingIntent library"
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        Le6:
            java.lang.String r1 = "Must generate PendingIntent based on an explicit intent."
            java.lang.SecurityException r0 = new java.lang.SecurityException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0m1.A01(android.content.Context, X.0m1):android.content.Intent");
    }

    @Nullable
    @SuppressLint({"BadMethodUse-android.app.PendingIntent.getBroadcast"})
    public final PendingIntent A02(Context context, int i, int i2) {
        return PendingIntent.getBroadcast(context, i, A01(context, this), A00(this, i2));
    }

    public final void A03(Intent intent, @Nullable ClassLoader classLoader) {
        this.A03 = intent.getComponent();
        this.A09 = intent.getAction();
        this.A06 = intent.getData();
        this.A0B = intent.getType();
        this.A05 = intent.getSourceBounds();
        this.A04 = intent.getSelector();
        this.A02 = intent.getClipData();
        Set<String> categories = intent.getCategories();
        if (categories != null) {
            this.A0D.addAll(categories);
        }
        this.A00 = intent.getFlags();
        if (intent.getExtras() != null) {
            if (classLoader != null) {
                intent.setExtrasClassLoader(classLoader);
            }
            Bundle extras = intent.getExtras();
            Bundle bundleA06 = this.A07;
            if (bundleA06 == null) {
                bundleA06 = AnonymousClass000.A06();
                this.A07 = bundleA06;
            }
            if (classLoader != null) {
                bundleA06.setClassLoader(classLoader);
            }
            this.A07.putAll(extras);
        }
    }
}
