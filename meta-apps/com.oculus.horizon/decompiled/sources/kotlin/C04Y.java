package kotlin;

import android.app.Notification;
import android.app.Person;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.core.app.NotificationCompat$CarExtender;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.04Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04Y {

    @Nullable
    public Uri A00;
    public Bundle A01 = AnonymousClass000.A06();

    @Nullable
    public String A02;
    public final long A03;

    @Nullable
    public final C04l A04;
    public final CharSequence A05;

    @NonNull
    public static List<C04Y> A00(@NonNull Parcelable[] parcelableArr) {
        int length = parcelableArr.length;
        ArrayList arrayListA0k = AnonymousClass000.A0k(length);
        for (int i = 0; i < length; i++) {
            if (parcelableArr[i] instanceof Bundle) {
                Bundle bundle = (Bundle) parcelableArr[i];
                C04Y c04y = null;
                try {
                    if (bundle.containsKey(NotificationCompat$CarExtender.KEY_TEXT) && bundle.containsKey("time")) {
                        C04Y c04y2 = new C04Y(bundle.containsKey("person") ? C04l.A01(bundle.getBundle("person")) : (!bundle.containsKey("sender_person") || Build.VERSION.SDK_INT < 28) ? bundle.containsKey("sender") ? new C04l(null, bundle.getCharSequence("sender"), null, null, false, false) : null : C04l.A00((Person) bundle.getParcelable("sender_person")), bundle.getCharSequence(NotificationCompat$CarExtender.KEY_TEXT), bundle.getLong("time"));
                        if (bundle.containsKey("type") && bundle.containsKey("uri")) {
                            String string = bundle.getString("type");
                            Uri uri = (Uri) bundle.getParcelable("uri");
                            c04y2.A02 = string;
                            c04y2.A00 = uri;
                        }
                        if (bundle.containsKey("extras")) {
                            c04y2.A01.putAll(bundle.getBundle("extras"));
                        }
                        c04y = c04y2;
                    }
                } catch (ClassCastException unused) {
                }
                if (c04y != null) {
                    arrayListA0k.add(c04y);
                }
            }
        }
        return arrayListA0k;
    }

    @NonNull
    @RequiresApi(24)
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public final Notification.MessagingStyle.Message A02() {
        Notification.MessagingStyle.Message message;
        C04l c04l = this.A04;
        int i = Build.VERSION.SDK_INT;
        CharSequence charSequence = this.A05;
        long j = this.A03;
        if (i >= 28) {
            message = new Notification.MessagingStyle.Message(charSequence, j, c04l != null ? c04l.A02() : null);
        } else {
            message = new Notification.MessagingStyle.Message(charSequence, j, c04l != null ? c04l.A01 : null);
        }
        String str = this.A02;
        if (str != null) {
            message.setData(str, this.A00);
        }
        return message;
    }

    public C04Y(@Nullable C04l c04l, CharSequence charSequence, @Nullable long j) {
        this.A05 = charSequence;
        this.A03 = j;
        this.A04 = c04l;
    }

    @NonNull
    public static Bundle[] A01(@NonNull List<C04Y> list) {
        Bundle[] bundleArr = new Bundle[list.size()];
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C04Y c04y = list.get(i);
            Bundle bundleA06 = AnonymousClass000.A06();
            CharSequence charSequence = c04y.A05;
            if (charSequence != null) {
                bundleA06.putCharSequence(NotificationCompat$CarExtender.KEY_TEXT, charSequence);
            }
            bundleA06.putLong("time", c04y.A03);
            C04l c04l = c04y.A04;
            if (c04l != null) {
                bundleA06.putCharSequence("sender", c04l.A01);
                if (Build.VERSION.SDK_INT >= 28) {
                    bundleA06.putParcelable("sender_person", c04l.A02());
                } else {
                    bundleA06.putBundle("person", c04l.A03());
                }
            }
            String str = c04y.A02;
            if (str != null) {
                bundleA06.putString("type", str);
            }
            Uri uri = c04y.A00;
            if (uri != null) {
                bundleA06.putParcelable("uri", uri);
            }
            bundleA06.putBundle("extras", c04y.A01);
            bundleArr[i] = bundleA06;
        }
        return bundleArr;
    }
}
