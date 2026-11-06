package kotlin;

import android.app.Notification;
import android.content.Context;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.ArrayList;

/* renamed from: X.04L, reason: invalid class name */
/* loaded from: classes.dex */
public class C04L {
    public int A00;
    public Notification A01;

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public Context A02;
    public Bundle A03;
    public C04U A04;
    public CharSequence A05;
    public CharSequence A06;

    @java.lang.Deprecated
    public ArrayList<String> A09;

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public ArrayList<C04C> A07 = AnonymousClass000.A0c();

    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public ArrayList<C003904f> A0A = AnonymousClass000.A0c();
    public ArrayList<C04C> A08 = AnonymousClass000.A0c();

    @Nullable
    public static CharSequence A00(@Nullable CharSequence charSequence) {
        return (charSequence == null || charSequence.length() <= 5120) ? charSequence : charSequence.subSequence(0, 5120);
    }

    @java.lang.Deprecated
    public C04L(@NonNull Context context) {
        Notification notification = new Notification();
        this.A01 = notification;
        this.A02 = context;
        notification.when = System.currentTimeMillis();
        notification.audioStreamType = -1;
        this.A00 = 0;
        this.A09 = AnonymousClass000.A0c();
    }
}
