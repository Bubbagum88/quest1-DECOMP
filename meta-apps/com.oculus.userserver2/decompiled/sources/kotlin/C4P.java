package kotlin;

import android.app.Notification;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.core.app.NotificationCompat$CarExtender;
import java.util.List;

/* renamed from: X.4P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C4P {

    @Nullable
    public Uri A00;
    public Bundle A01 = new Bundle();

    @Nullable
    public String A02;
    public final long A03;

    @Nullable
    public final C00154e A04;
    public final CharSequence A05;

    /* JADX WARN: Removed duplicated region for block: B:23:0x00ab  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00ae A[SYNTHETIC] */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.util.List<kotlin.C4P> A00(@androidx.annotation.NonNull android.os.Parcelable[] r19) {
        /*
            r9 = r19
            int r8 = r9.length
            java.util.ArrayList r7 = new java.util.ArrayList
            r7.<init>(r8)
            r6 = 0
        L9:
            if (r6 >= r8) goto Lb2
            r0 = r9[r6]
            boolean r0 = r0 instanceof android.os.Bundle
            if (r0 == 0) goto Lae
            r5 = r9[r6]
            android.os.Bundle r5 = (android.os.Bundle) r5
            java.lang.String r4 = "uri"
            java.lang.String r3 = "extras"
            java.lang.String r2 = "type"
            java.lang.String r12 = "sender"
            java.lang.String r13 = "sender_person"
            java.lang.String r11 = "person"
            java.lang.String r10 = "time"
            java.lang.String r1 = "text"
            r14 = 0
            boolean r0 = r5.containsKey(r1)     // Catch: java.lang.ClassCastException -> La8
            if (r0 == 0) goto La8
            boolean r0 = r5.containsKey(r10)     // Catch: java.lang.ClassCastException -> La8
            if (r0 == 0) goto La8
            boolean r0 = r5.containsKey(r11)     // Catch: java.lang.ClassCastException -> La8
            if (r0 == 0) goto L77
            android.os.Bundle r0 = r5.getBundle(r11)     // Catch: java.lang.ClassCastException -> La8
            X.4e r13 = kotlin.C00154e.A01(r0)     // Catch: java.lang.ClassCastException -> La8
        L40:
            java.lang.CharSequence r11 = r5.getCharSequence(r1)     // Catch: java.lang.ClassCastException -> La8
            long r0 = r5.getLong(r10)     // Catch: java.lang.ClassCastException -> La8
            X.4P r10 = new X.4P     // Catch: java.lang.ClassCastException -> La8
            r10.<init>(r13, r11, r0)     // Catch: java.lang.ClassCastException -> La8
            boolean r0 = r5.containsKey(r2)     // Catch: java.lang.ClassCastException -> La8
            if (r0 == 0) goto L67
            boolean r0 = r5.containsKey(r4)     // Catch: java.lang.ClassCastException -> La8
            if (r0 == 0) goto L67
            java.lang.String r1 = r5.getString(r2)     // Catch: java.lang.ClassCastException -> La8
            android.os.Parcelable r0 = r5.getParcelable(r4)     // Catch: java.lang.ClassCastException -> La8
            android.net.Uri r0 = (android.net.Uri) r0     // Catch: java.lang.ClassCastException -> La8
            r10.A02 = r1     // Catch: java.lang.ClassCastException -> La8
            r10.A00 = r0     // Catch: java.lang.ClassCastException -> La8
        L67:
            boolean r0 = r5.containsKey(r3)     // Catch: java.lang.ClassCastException -> La8
            if (r0 == 0) goto La9
            android.os.Bundle r1 = r10.A01     // Catch: java.lang.ClassCastException -> La8
            android.os.Bundle r0 = r5.getBundle(r3)     // Catch: java.lang.ClassCastException -> La8
            r1.putAll(r0)     // Catch: java.lang.ClassCastException -> La8
            goto La9
        L77:
            boolean r0 = r5.containsKey(r13)     // Catch: java.lang.ClassCastException -> La8
            if (r0 == 0) goto L8e
            int r11 = android.os.Build.VERSION.SDK_INT     // Catch: java.lang.ClassCastException -> La8
            r0 = 28
            if (r11 < r0) goto L8e
            android.os.Parcelable r0 = r5.getParcelable(r13)     // Catch: java.lang.ClassCastException -> La8
            android.app.Person r0 = (android.app.Person) r0     // Catch: java.lang.ClassCastException -> La8
            X.4e r13 = kotlin.C00154e.A00(r0)     // Catch: java.lang.ClassCastException -> La8
            goto L40
        L8e:
            boolean r0 = r5.containsKey(r12)     // Catch: java.lang.ClassCastException -> La8
            if (r0 == 0) goto La6
            java.lang.CharSequence r15 = r5.getCharSequence(r12)     // Catch: java.lang.ClassCastException -> La8
            r18 = 0
            X.4e r13 = new X.4e     // Catch: java.lang.ClassCastException -> La8
            r16 = r14
            r17 = r14
            r19 = r18
            r13.<init>(r14, r15, r16, r17, r18, r19)     // Catch: java.lang.ClassCastException -> La8
            goto L40
        La6:
            r13 = r14
            goto L40
        La8:
            r10 = r14
        La9:
            if (r10 == 0) goto Lae
            r7.add(r10)
        Lae:
            int r6 = r6 + 1
            goto L9
        Lb2:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4P.A00(android.os.Parcelable[]):java.util.List");
    }

    @NonNull
    @RequiresApi(24)
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public final Notification.MessagingStyle.Message A02() {
        Notification.MessagingStyle.Message message;
        C00154e c00154e = this.A04;
        int i = Build.VERSION.SDK_INT;
        CharSequence charSequence = this.A05;
        long j = this.A03;
        if (i >= 28) {
            message = new Notification.MessagingStyle.Message(charSequence, j, c00154e != null ? c00154e.A02() : null);
        } else {
            message = new Notification.MessagingStyle.Message(charSequence, j, c00154e != null ? c00154e.A01 : null);
        }
        String str = this.A02;
        if (str != null) {
            message.setData(str, this.A00);
        }
        return message;
    }

    public C4P(@Nullable C00154e c00154e, CharSequence charSequence, @Nullable long j) {
        this.A05 = charSequence;
        this.A03 = j;
        this.A04 = c00154e;
    }

    @NonNull
    public static Bundle[] A01(@NonNull List<C4P> list) {
        Bundle[] bundleArr = new Bundle[list.size()];
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C4P c4p = list.get(i);
            Bundle bundle = new Bundle();
            CharSequence charSequence = c4p.A05;
            if (charSequence != null) {
                bundle.putCharSequence(NotificationCompat$CarExtender.KEY_TEXT, charSequence);
            }
            bundle.putLong("time", c4p.A03);
            C00154e c00154e = c4p.A04;
            if (c00154e != null) {
                bundle.putCharSequence("sender", c00154e.A01);
                if (Build.VERSION.SDK_INT >= 28) {
                    bundle.putParcelable("sender_person", c00154e.A02());
                } else {
                    bundle.putBundle("person", c00154e.A03());
                }
            }
            String str = c4p.A02;
            if (str != null) {
                bundle.putString("type", str);
            }
            Uri uri = c4p.A00;
            if (uri != null) {
                bundle.putParcelable("uri", uri);
            }
            bundle.putBundle("extras", c4p.A01);
            bundleArr[i] = bundle;
        }
        return bundleArr;
    }
}
