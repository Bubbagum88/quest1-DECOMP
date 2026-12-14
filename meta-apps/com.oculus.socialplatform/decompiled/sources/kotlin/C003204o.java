package kotlin;

import android.net.Uri;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.List;

/* renamed from: X.04o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003204o {

    @Nullable
    public Uri A00;
    public Bundle A01 = AnonymousClass002.A00();

    @Nullable
    public String A02;
    public final long A03;

    @Nullable
    public final AnonymousClass053 A04;
    public final CharSequence A05;

    /* JADX WARN: Removed duplicated region for block: B:23:0x00d0  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00d3 A[SYNTHETIC] */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.util.List<kotlin.C003204o> A00(@androidx.annotation.NonNull android.os.Parcelable[] r24) {
        /*
            r8 = r24
            int r10 = r8.length
            java.util.ArrayList r7 = kotlin.AnonymousClass001.A0n(r10)
            r5 = 0
        L8:
            if (r5 >= r10) goto Ld7
            r0 = r8[r5]
            boolean r0 = r0 instanceof android.os.Bundle
            if (r0 == 0) goto Ld3
            r4 = r8[r5]
            android.os.Bundle r4 = (android.os.Bundle) r4
            java.lang.String r6 = "uri"
            java.lang.String r3 = "extras"
            java.lang.String r2 = "type"
            java.lang.String r11 = "sender"
            java.lang.String r12 = "sender_person"
            java.lang.String r13 = "person"
            java.lang.String r1 = "time"
            java.lang.String r0 = "text"
            r19 = 0
            boolean r9 = r4.containsKey(r0)     // Catch: java.lang.ClassCastException -> Lcc
            if (r9 == 0) goto Lcc
            boolean r9 = r4.containsKey(r1)     // Catch: java.lang.ClassCastException -> Lcc
            if (r9 == 0) goto Lcc
            boolean r9 = r4.containsKey(r13)     // Catch: java.lang.ClassCastException -> Lcc
            if (r9 == 0) goto L77
            android.os.Bundle r9 = r4.getBundle(r13)     // Catch: java.lang.ClassCastException -> Lcc
            X.053 r12 = kotlin.AnonymousClass053.A00(r9)     // Catch: java.lang.ClassCastException -> Lcc
        L40:
            java.lang.CharSequence r11 = r4.getCharSequence(r0)     // Catch: java.lang.ClassCastException -> Lcc
            long r0 = r4.getLong(r1)     // Catch: java.lang.ClassCastException -> Lcc
            X.04o r9 = new X.04o     // Catch: java.lang.ClassCastException -> Lcc
            r9.<init>(r12, r11, r0)     // Catch: java.lang.ClassCastException -> Lcc
            boolean r0 = r4.containsKey(r2)     // Catch: java.lang.ClassCastException -> Lcc
            if (r0 == 0) goto L67
            boolean r0 = r4.containsKey(r6)     // Catch: java.lang.ClassCastException -> Lcc
            if (r0 == 0) goto L67
            java.lang.String r1 = r4.getString(r2)     // Catch: java.lang.ClassCastException -> Lcc
            android.os.Parcelable r0 = r4.getParcelable(r6)     // Catch: java.lang.ClassCastException -> Lcc
            android.net.Uri r0 = (android.net.Uri) r0     // Catch: java.lang.ClassCastException -> Lcc
            r9.A02 = r1     // Catch: java.lang.ClassCastException -> Lcc
            r9.A00 = r0     // Catch: java.lang.ClassCastException -> Lcc
        L67:
            boolean r0 = r4.containsKey(r3)     // Catch: java.lang.ClassCastException -> Lcc
            if (r0 == 0) goto Lce
            android.os.Bundle r1 = r9.A01     // Catch: java.lang.ClassCastException -> Lcc
            android.os.Bundle r0 = r4.getBundle(r3)     // Catch: java.lang.ClassCastException -> Lcc
            r1.putAll(r0)     // Catch: java.lang.ClassCastException -> Lcc
            goto Lce
        L77:
            boolean r9 = r4.containsKey(r12)     // Catch: java.lang.ClassCastException -> Lcc
            if (r9 == 0) goto Lad
            android.os.Parcelable r9 = r4.getParcelable(r12)     // Catch: java.lang.ClassCastException -> Lcc
            android.app.Person r9 = (android.app.Person) r9     // Catch: java.lang.ClassCastException -> Lcc
            java.lang.CharSequence r14 = r9.getName()     // Catch: java.lang.ClassCastException -> Lcc
            android.graphics.drawable.Icon r11 = r9.getIcon()     // Catch: java.lang.ClassCastException -> Lcc
            if (r11 == 0) goto Lab
            android.graphics.drawable.Icon r11 = r9.getIcon()     // Catch: java.lang.ClassCastException -> Lcc
            androidx.core.graphics.drawable.IconCompat r13 = androidx.core.graphics.drawable.IconCompat.A02(r11)     // Catch: java.lang.ClassCastException -> Lcc
        L95:
            java.lang.String r16 = r9.getUri()     // Catch: java.lang.ClassCastException -> Lcc
            java.lang.String r15 = r9.getKey()     // Catch: java.lang.ClassCastException -> Lcc
            boolean r17 = r9.isBot()     // Catch: java.lang.ClassCastException -> Lcc
            boolean r18 = r9.isImportant()     // Catch: java.lang.ClassCastException -> Lcc
            X.053 r12 = new X.053     // Catch: java.lang.ClassCastException -> Lcc
            r12.<init>(r13, r14, r15, r16, r17, r18)     // Catch: java.lang.ClassCastException -> Lcc
            goto L40
        Lab:
            r13 = 0
            goto L95
        Lad:
            boolean r9 = r4.containsKey(r11)     // Catch: java.lang.ClassCastException -> Lcc
            if (r9 == 0) goto Lc8
            java.lang.CharSequence r20 = r4.getCharSequence(r11)     // Catch: java.lang.ClassCastException -> Lcc
            r23 = 0
            X.053 r12 = new X.053     // Catch: java.lang.ClassCastException -> Lcc
            r18 = r12
            r21 = r19
            r22 = r19
            r24 = r23
            r18.<init>(r19, r20, r21, r22, r23, r24)     // Catch: java.lang.ClassCastException -> Lcc
            goto L40
        Lc8:
            r12 = r19
            goto L40
        Lcc:
            r9 = r19
        Lce:
            if (r9 == 0) goto Ld3
            r7.add(r9)
        Ld3:
            int r5 = r5 + 1
            goto L8
        Ld7:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C003204o.A00(android.os.Parcelable[]):java.util.List");
    }

    public C003204o(@Nullable AnonymousClass053 anonymousClass053, CharSequence charSequence, @Nullable long j) {
        this.A05 = charSequence;
        this.A03 = j;
        this.A04 = anonymousClass053;
    }

    @NonNull
    public static Bundle[] A01(@NonNull List<C003204o> list) {
        Bundle[] bundleArr = new Bundle[list.size()];
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C003204o c003204o = list.get(i);
            Bundle A00 = AnonymousClass002.A00();
            CharSequence charSequence = c003204o.A05;
            if (charSequence != null) {
                A00.putCharSequence("text", charSequence);
            }
            A00.putLong("time", c003204o.A03);
            AnonymousClass053 anonymousClass053 = c003204o.A04;
            if (anonymousClass053 != null) {
                A00.putCharSequence("sender", anonymousClass053.A01);
                A00.putParcelable("sender_person", anonymousClass053.A01());
            }
            String str = c003204o.A02;
            if (str != null) {
                A00.putString("type", str);
            }
            Uri uri = c003204o.A00;
            if (uri != null) {
                A00.putParcelable("uri", uri);
            }
            A00.putBundle("extras", c003204o.A01);
            bundleArr[i] = A00;
        }
        return bundleArr;
    }
}
