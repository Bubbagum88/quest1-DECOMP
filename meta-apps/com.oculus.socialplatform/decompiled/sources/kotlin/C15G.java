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
import androidx.annotation.VisibleForTesting;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.Iterator;
import java.util.Set;
import javax.annotation.Nullable;

@SuppressLint({"HexColorValueUsage"})
/* renamed from: X.15G, reason: invalid class name */
/* loaded from: classes.dex */
public class C15G {
    public int A00;
    public long A01;

    @Nullable
    public ClipData A02;

    @Nullable
    public ComponentName A03;

    @Nullable
    public Intent A04;

    @Nullable
    public Rect A05;

    @Nullable
    public Uri A06;

    @Nullable
    public Bundle A07;

    @Nullable
    public C15D A08;

    @Nullable
    public String A09;

    @Nullable
    public String A0A;

    @Nullable
    public String A0B;
    public boolean A0C;
    public final Set<String> A0D;

    @VisibleForTesting
    private final Intent A00(Context context) {
        String packageName;
        Intent intent = new Intent();
        intent.setComponent(this.A03);
        intent.setFlags(this.A00);
        if (this.A0C) {
            intent.setComponent(new ComponentName(context, "com.facebook.invalid_class.f4c3b00c"));
            packageName = context.getPackageName();
        } else {
            intent.setAction(this.A09);
            intent.setDataAndType(this.A06, this.A0B);
            intent.setSourceBounds(this.A05);
            intent.setSelector(this.A04);
            intent.setClipData(this.A02);
            Iterator<String> it = this.A0D.iterator();
            while (it.hasNext()) {
                intent.addCategory(AnonymousClass001.A0d(it));
            }
            if (this.A07 != null) {
                intent.setExtrasClassLoader(context.getClassLoader());
                intent.putExtras(this.A07);
            }
            long j = this.A01;
            if ((1 & j) != 0) {
                if ((4 & j) == 0) {
                    String str = this.A0A;
                    if (str == null) {
                        str = context.getPackageName();
                        this.A0A = str;
                    }
                    intent.setPackage(str);
                    if ((2 & this.A01) != 0) {
                        if (!this.A0A.equals(context.getPackageName())) {
                            C15D c15d = this.A08;
                            if (c15d != null) {
                                c15d.report("SecurePendingIntent is configured to allow only implicit intent going to the same app, but detected intent for a different app.");
                            }
                            throw AnonymousClass001.A0M("Please set reporter for SecurePendingIntent library");
                        }
                    }
                    if (intent.getAction() != null && !intent.getAction().startsWith("android")) {
                        return intent;
                    }
                    if (intent.getCategories() != null && !intent.getCategories().isEmpty()) {
                        return intent;
                    }
                    C15D c15d2 = this.A08;
                    if (c15d2 != null) {
                        c15d2.report("SecurePendingIntent is configured to allow implicit intent with either customized action or categories");
                        return intent;
                    }
                    throw AnonymousClass001.A0M("Please set reporter for SecurePendingIntent library");
                }
                return intent;
            }
            if (intent.getComponent() == null) {
                throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
            }
            packageName = intent.getComponent().getPackageName();
        }
        intent.setPackage(packageName);
        return intent;
    }

    public C15G(@Nullable ComponentName componentName) {
        this.A03 = null;
        this.A0A = null;
        this.A09 = null;
        this.A06 = null;
        this.A0B = null;
        this.A05 = null;
        this.A04 = null;
        this.A02 = null;
        this.A07 = null;
        this.A0D = AnonymousClass001.A0q();
        this.A00 = 0;
        this.A01 = 0L;
        this.A0C = false;
        this.A03 = componentName;
    }

    @Nullable
    @SuppressLint({"BadMethodUse-android.app.PendingIntent.getActivity"})
    public final PendingIntent A01(Context context, int i, int i2) {
        int i3;
        Intent A00 = A00(context);
        if ((8 & this.A01) != 0) {
            i2 &= -67108865;
            i3 = Build.VERSION.SDK_INT > 30 ? ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED : 67108864;
            return PendingIntent.getActivity(context, i, A00, i2);
        }
        i2 |= i3;
        return PendingIntent.getActivity(context, i, A00, i2);
    }

    @Nullable
    @SuppressLint({"BadMethodUse-android.app.PendingIntent.getBroadcast"})
    public final PendingIntent A02(Context context, int i, int i2) {
        int i3;
        Intent A00 = A00(context);
        if ((8 & this.A01) != 0) {
            i2 &= -67108865;
            i3 = Build.VERSION.SDK_INT > 30 ? ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED : 67108864;
            return PendingIntent.getBroadcast(context, i, A00, i2);
        }
        i2 |= i3;
        return PendingIntent.getBroadcast(context, i, A00, i2);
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
            Bundle bundle = this.A07;
            if (bundle == null) {
                bundle = AnonymousClass002.A00();
                this.A07 = bundle;
            }
            if (classLoader != null) {
                bundle.setClassLoader(classLoader);
            }
            this.A07.putAll(extras);
        }
    }

    public C15G() {
        this.A03 = null;
        this.A0A = null;
        this.A09 = null;
        this.A06 = null;
        this.A0B = null;
        this.A05 = null;
        this.A04 = null;
        this.A02 = null;
        this.A07 = null;
        this.A0D = AnonymousClass001.A0q();
        this.A00 = 0;
        this.A01 = 0L;
        this.A0C = false;
    }
}
