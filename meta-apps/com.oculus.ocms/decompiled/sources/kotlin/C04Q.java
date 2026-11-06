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
import com.facebook.acra.util.minidump.MinidumpReader;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.04Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04Q {

    @Nullable
    public Uri A00;
    public Bundle A01 = AnonymousClass000.A05();

    @Nullable
    public String A02;
    public final long A03;

    @Nullable
    public final C003904f A04;
    public final CharSequence A05;

    @NonNull
    public static List<C04Q> A00(@NonNull Parcelable[] parcelableArr) {
        int length = parcelableArr.length;
        ArrayList arrayListA0d = AnonymousClass000.A0d(length);
        for (int i = 0; i < length; i++) {
            if (parcelableArr[i] instanceof Bundle) {
                Bundle bundle = (Bundle) parcelableArr[i];
                C04Q c04q = null;
                try {
                    if (bundle.containsKey(NotificationCompat$CarExtender.KEY_TEXT) && bundle.containsKey("time")) {
                        C04Q c04q2 = new C04Q(bundle.containsKey("person") ? C003904f.A01(bundle.getBundle("person")) : (!bundle.containsKey("sender_person") || Build.VERSION.SDK_INT < 28) ? bundle.containsKey("sender") ? new C003904f(null, bundle.getCharSequence("sender"), null, null, false, false) : null : C003904f.A00((Person) bundle.getParcelable("sender_person")), bundle.getCharSequence(NotificationCompat$CarExtender.KEY_TEXT), bundle.getLong("time"));
                        if (bundle.containsKey("type") && bundle.containsKey("uri")) {
                            String string = bundle.getString("type");
                            Uri uri = (Uri) bundle.getParcelable("uri");
                            c04q2.A02 = string;
                            c04q2.A00 = uri;
                        }
                        if (bundle.containsKey("extras")) {
                            c04q2.A01.putAll(bundle.getBundle("extras"));
                        }
                        c04q = c04q2;
                    }
                } catch (ClassCastException unused) {
                }
                if (c04q != null) {
                    arrayListA0d.add(c04q);
                }
            }
        }
        return arrayListA0d;
    }

    @NonNull
    @RequiresApi(MinidumpReader.MODULE_LIST_OFFSET)
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public final Notification.MessagingStyle.Message A02() {
        Notification.MessagingStyle.Message message;
        C003904f c003904f = this.A04;
        int i = Build.VERSION.SDK_INT;
        CharSequence charSequence = this.A05;
        long j = this.A03;
        if (i >= 28) {
            message = new Notification.MessagingStyle.Message(charSequence, j, c003904f != null ? c003904f.A02() : null);
        } else {
            message = new Notification.MessagingStyle.Message(charSequence, j, c003904f != null ? c003904f.A01 : null);
        }
        String str = this.A02;
        if (str != null) {
            message.setData(str, this.A00);
        }
        return message;
    }

    public C04Q(@Nullable C003904f c003904f, CharSequence charSequence, @Nullable long j) {
        this.A05 = charSequence;
        this.A03 = j;
        this.A04 = c003904f;
    }

    @NonNull
    public static Bundle[] A01(@NonNull List<C04Q> list) {
        Bundle[] bundleArr = new Bundle[list.size()];
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C04Q c04q = list.get(i);
            Bundle bundleA05 = AnonymousClass000.A05();
            CharSequence charSequence = c04q.A05;
            if (charSequence != null) {
                bundleA05.putCharSequence(NotificationCompat$CarExtender.KEY_TEXT, charSequence);
            }
            bundleA05.putLong("time", c04q.A03);
            C003904f c003904f = c04q.A04;
            if (c003904f != null) {
                bundleA05.putCharSequence("sender", c003904f.A01);
                if (Build.VERSION.SDK_INT >= 28) {
                    bundleA05.putParcelable("sender_person", c003904f.A02());
                } else {
                    bundleA05.putBundle("person", c003904f.A03());
                }
            }
            String str = c04q.A02;
            if (str != null) {
                bundleA05.putString("type", str);
            }
            Uri uri = c04q.A00;
            if (uri != null) {
                bundleA05.putParcelable("uri", uri);
            }
            bundleA05.putBundle("extras", c04q.A01);
            bundleArr[i] = bundleA05;
        }
        return bundleArr;
    }
}
