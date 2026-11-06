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
import java.util.HashSet;
import java.util.Set;
import javax.annotation.Nullable;

@SuppressLint({"HexColorValueUsage"})
/* renamed from: X.0VJ, reason: invalid class name */
/* loaded from: classes.dex */
public class C0VJ {

    @Nullable
    public ComponentName A03 = null;

    @Nullable
    public String A09 = null;

    @Nullable
    public String A08 = null;

    @Nullable
    public Uri A06 = null;

    @Nullable
    public String A0A = null;

    @Nullable
    public Rect A05 = null;

    @Nullable
    public Intent A04 = null;

    @Nullable
    public ClipData A02 = null;

    @Nullable
    public Bundle A07 = null;
    public final Set<String> A0B = new HashSet();
    public int A00 = 0;
    public long A01 = 0;

    public static int A00(C0VJ c0vj, int i) {
        int i2;
        if ((8 & c0vj.A01) != 0) {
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

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0080, code lost:
    
        if (r10.A09.equals(r9.getPackageName()) != false) goto L20;
     */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final android.content.Intent A01(android.content.Context r9, kotlin.C0VJ r10) {
        /*
            android.content.Intent r2 = new android.content.Intent
            r2.<init>()
            android.content.ComponentName r0 = r10.A03
            r2.setComponent(r0)
            int r0 = r10.A00
            r2.setFlags(r0)
            java.lang.String r0 = r10.A08
            r2.setAction(r0)
            android.net.Uri r1 = r10.A06
            java.lang.String r0 = r10.A0A
            r2.setDataAndType(r1, r0)
            android.graphics.Rect r0 = r10.A05
            r2.setSourceBounds(r0)
            android.content.Intent r0 = r10.A04
            r2.setSelector(r0)
            android.content.ClipData r0 = r10.A02
            r2.setClipData(r0)
            java.util.Set<java.lang.String> r0 = r10.A0B
            java.util.Iterator r1 = r0.iterator()
        L30:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L3e
            java.lang.String r0 = kotlin.AnonymousClass000.A0T(r1)
            r2.addCategory(r0)
            goto L30
        L3e:
            android.os.Bundle r0 = r10.A07
            if (r0 == 0) goto L4e
            java.lang.ClassLoader r0 = r9.getClassLoader()
            r2.setExtrasClassLoader(r0)
            android.os.Bundle r0 = r10.A07
            r2.putExtras(r0)
        L4e:
            r3 = 1
            long r7 = r10.A01
            long r3 = r3 & r7
            r5 = 0
            int r0 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r0 == 0) goto Lae
            r3 = 4
            long r3 = r3 & r7
            int r0 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r0 != 0) goto L82
            java.lang.String r0 = r10.A09
            if (r0 != 0) goto L6a
            java.lang.String r0 = r9.getPackageName()
            r10.A09 = r0
        L6a:
            r2.setPackage(r0)
            r3 = 2
            long r0 = r10.A01
            long r3 = r3 & r0
            int r0 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r0 == 0) goto L83
            java.lang.String r1 = r10.A09
            java.lang.String r0 = r9.getPackageName()
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto La7
        L82:
            return r2
        L83:
            java.lang.String r0 = r2.getAction()
            if (r0 == 0) goto L96
            java.lang.String r1 = r2.getAction()
            java.lang.String r0 = "android"
            boolean r0 = r1.startsWith(r0)
            if (r0 != 0) goto L96
            return r2
        L96:
            java.util.Set r0 = r2.getCategories()
            if (r0 == 0) goto La7
            java.util.Set r0 = r2.getCategories()
            boolean r0 = r0.isEmpty()
            if (r0 != 0) goto La7
            return r2
        La7:
            java.lang.String r0 = "Please set reporter for SecurePendingIntent library"
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        Lae:
            android.content.ComponentName r0 = r2.getComponent()
            if (r0 == 0) goto Lc0
            android.content.ComponentName r0 = r2.getComponent()
            java.lang.String r0 = r0.getPackageName()
            r2.setPackage(r0)
            return r2
        Lc0:
            java.lang.String r1 = "Must generate PendingIntent based on an explicit intent."
            java.lang.SecurityException r0 = new java.lang.SecurityException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0VJ.A01(android.content.Context, X.0VJ):android.content.Intent");
    }

    @Nullable
    @SuppressLint({"BadMethodUse-android.app.PendingIntent.getBroadcast"})
    public final PendingIntent A02(Context context, int i, int i2) {
        return PendingIntent.getBroadcast(context, i, A01(context, this), A00(this, i2));
    }

    public final void A03(Intent intent, @Nullable ClassLoader classLoader) {
        this.A03 = intent.getComponent();
        this.A08 = intent.getAction();
        this.A06 = intent.getData();
        this.A0A = intent.getType();
        this.A05 = intent.getSourceBounds();
        this.A04 = intent.getSelector();
        this.A02 = intent.getClipData();
        Set<String> categories = intent.getCategories();
        if (categories != null) {
            this.A0B.addAll(categories);
        }
        this.A00 = intent.getFlags();
        if (intent.getExtras() != null) {
            if (classLoader != null) {
                intent.setExtrasClassLoader(classLoader);
            }
            Bundle extras = intent.getExtras();
            Bundle bundleA05 = this.A07;
            if (bundleA05 == null) {
                bundleA05 = AnonymousClass000.A05();
                this.A07 = bundleA05;
            }
            if (classLoader != null) {
                bundleA05.setClassLoader(classLoader);
            }
            this.A07.putAll(extras);
        }
    }
}
