package kotlin;

import android.app.Notification;
import android.app.PendingIntent;
import android.content.Context;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.ArrayList;

/* renamed from: X.04T, reason: invalid class name */
/* loaded from: classes.dex */
public class C04T {
    public String A00;
    public int A02;
    public int A03;
    public int A04;
    public Notification A05;
    public PendingIntent A06;

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public Context A07;
    public Bundle A08;
    public AbstractC003604c A09;
    public CharSequence A0A;
    public CharSequence A0B;

    @java.lang.Deprecated
    public ArrayList<String> A0D;

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public ArrayList<C04K> A0C = AnonymousClass000.A0j();

    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public ArrayList<C04l> A0E = AnonymousClass000.A0j();
    public ArrayList<C04K> A01 = AnonymousClass000.A0j();

    @Nullable
    public static CharSequence A00(@Nullable CharSequence charSequence) {
        return (charSequence == null || charSequence.length() <= 5120) ? charSequence : charSequence.subSequence(0, 5120);
    }

    public C04T(@NonNull Context context, @NonNull String str) {
        Notification notification = new Notification();
        this.A05 = notification;
        this.A07 = context;
        this.A00 = str;
        notification.when = System.currentTimeMillis();
        notification.audioStreamType = -1;
        this.A02 = 0;
        this.A0D = AnonymousClass000.A0j();
    }
}
