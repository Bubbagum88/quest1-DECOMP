package kotlin;

import android.app.Notification;
import android.app.PendingIntent;
import android.content.Context;
import android.graphics.Bitmap;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.core.graphics.drawable.IconCompat;
import java.util.ArrayList;

/* renamed from: X.04j, reason: invalid class name */
/* loaded from: classes.dex */
public class C04j {
    public int A01;
    public Notification A02;
    public PendingIntent A03;

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public Context A04;
    public Bitmap A05;
    public Bundle A06;
    public AbstractC003304s A07;
    public CharSequence A08;
    public CharSequence A09;
    public String A0A;

    @java.lang.Deprecated
    public ArrayList<String> A0C;

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public ArrayList<C04a> A0B = AnonymousClass001.A0m();

    @NonNull
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public ArrayList<AnonymousClass053> A0D = AnonymousClass001.A0m();
    public ArrayList<C04a> A00 = AnonymousClass001.A0m();
    public boolean A0E = false;

    @NonNull
    public final void A02(PendingIntent pendingIntent) {
        this.A0B.add(new C04a(pendingIntent, AnonymousClass002.A00(), IconCompat.A01(null, "", -1), "accept", null, 0, true, true, false));
    }

    @Nullable
    public static CharSequence A00(@Nullable CharSequence charSequence) {
        return (charSequence == null || charSequence.length() <= 5120) ? charSequence : charSequence.subSequence(0, 5120);
    }

    @NonNull
    public final Notification A01() {
        Bundle bundle;
        C06560wk c06560wk = new C06560wk(this);
        AbstractC003304s abstractC003304s = c06560wk.A02.A07;
        if (abstractC003304s != null) {
            abstractC003304s.apply(c06560wk);
        }
        Notification build = c06560wk.A00.build();
        if (abstractC003304s != null && (bundle = build.extras) != null) {
            abstractC003304s.addCompatExtras(bundle);
        }
        return build;
    }

    public C04j(@NonNull Context context, @NonNull String str) {
        Notification notification = new Notification();
        this.A02 = notification;
        this.A04 = context;
        this.A0A = str;
        notification.when = System.currentTimeMillis();
        notification.audioStreamType = -1;
        this.A01 = 0;
        this.A0C = AnonymousClass001.A0m();
    }
}
