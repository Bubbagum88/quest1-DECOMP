package kotlin;

import android.app.Person;
import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.os.Bundle;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.core.graphics.drawable.IconCompat;
import com.facebook.internal.FileLruCache;
import com.oculus.vrnotifications.actions.NotificationActionConstants;

/* renamed from: X.04l, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04l {

    @Nullable
    public IconCompat A00;

    @Nullable
    public CharSequence A01;

    @Nullable
    public String A02;

    @Nullable
    public String A03;
    public boolean A04;
    public boolean A05;

    public C04l(IconCompat iconCompat, CharSequence charSequence, String str, String str2, boolean z, boolean z2) {
        this.A01 = charSequence;
        this.A00 = iconCompat;
        this.A03 = str2;
        this.A02 = str;
        this.A04 = z;
        this.A05 = z2;
    }

    @NonNull
    public static C04l A01(@NonNull Bundle bundle) {
        Bundle bundle2 = bundle.getBundle(NotificationActionConstants.ICON_KEY);
        IconCompat iconCompat = null;
        CharSequence charSequence = bundle.getCharSequence("name");
        if (bundle2 != null) {
            int i = bundle2.getInt("type");
            IconCompat iconCompat2 = new IconCompat(i);
            iconCompat2.A00 = bundle2.getInt("int1");
            iconCompat2.A01 = bundle2.getInt("int2");
            iconCompat2.A07 = bundle2.getString("string1");
            if (bundle2.containsKey("tint_list")) {
                iconCompat2.A03 = (ColorStateList) bundle2.getParcelable("tint_list");
            }
            if (bundle2.containsKey("tint_mode")) {
                iconCompat2.A04 = PorterDuff.Mode.valueOf(bundle2.getString("tint_mode"));
            }
            switch (i) {
                case -1:
                case 1:
                case 5:
                    iconCompat2.A06 = bundle2.getParcelable("obj");
                    iconCompat = iconCompat2;
                    break;
                case 0:
                default:
                    Log.w("IconCompat", C003303x.A00(i, "Unknown type "));
                    break;
                case 2:
                case 4:
                case 6:
                    iconCompat2.A06 = bundle2.getString("obj");
                    iconCompat = iconCompat2;
                    break;
                case 3:
                    iconCompat2.A06 = bundle2.getByteArray("obj");
                    iconCompat = iconCompat2;
                    break;
            }
        }
        return new C04l(iconCompat, charSequence, bundle.getString(FileLruCache.HEADER_CACHEKEY_KEY), bundle.getString("uri"), bundle.getBoolean("isBot"), bundle.getBoolean("isImportant"));
    }

    @NonNull
    @RequiresApi(28)
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public final Person A02() {
        Person.Builder name = new Person.Builder().setName(this.A01);
        IconCompat iconCompat = this.A00;
        return name.setIcon(iconCompat != null ? iconCompat.A09(null) : null).setUri(this.A03).setKey(this.A02).setBot(this.A04).setImportant(this.A05).build();
    }

    @NonNull
    @RequiresApi(28)
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public static C04l A00(@NonNull Person person) {
        return new C04l(person.getIcon() != null ? IconCompat.A05(person.getIcon()) : null, person.getName(), person.getKey(), person.getUri(), person.isBot(), person.isImportant());
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x005f  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x006a  */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.os.Bundle A03() {
        /*
            r5 = this;
            android.os.Bundle r2 = kotlin.AnonymousClass000.A06()
            java.lang.CharSequence r1 = r5.A01
            java.lang.String r0 = "name"
            r2.putCharSequence(r0, r1)
            androidx.core.graphics.drawable.IconCompat r4 = r5.A00
            if (r4 == 0) goto L36
            android.os.Bundle r3 = kotlin.AnonymousClass000.A06()
            int r0 = r4.A02
            java.lang.String r1 = "obj"
            switch(r0) {
                case -1: goto L2e;
                case 0: goto L1a;
                case 1: goto L29;
                case 2: goto L38;
                case 3: goto L21;
                case 4: goto L38;
                case 5: goto L29;
                case 6: goto L38;
                default: goto L1a;
            }
        L1a:
            java.lang.String r0 = "Invalid icon"
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        L21:
            java.lang.Object r0 = r4.A06
            byte[] r0 = (byte[]) r0
            r3.putByteArray(r1, r0)
            goto L3f
        L29:
            java.lang.Object r0 = r4.A06
            android.graphics.Bitmap r0 = (android.graphics.Bitmap) r0
            goto L32
        L2e:
            java.lang.Object r0 = r4.A06
            android.os.Parcelable r0 = (android.os.Parcelable) r0
        L32:
            r3.putParcelable(r1, r0)
            goto L3f
        L36:
            r3 = 0
            goto L73
        L38:
            java.lang.Object r0 = r4.A06
            java.lang.String r0 = (java.lang.String) r0
            r3.putString(r1, r0)
        L3f:
            int r1 = r4.A02
            java.lang.String r0 = "type"
            r3.putInt(r0, r1)
            int r1 = r4.A00
            java.lang.String r0 = "int1"
            r3.putInt(r0, r1)
            int r1 = r4.A01
            java.lang.String r0 = "int2"
            r3.putInt(r0, r1)
            java.lang.String r1 = r4.A07
            java.lang.String r0 = "string1"
            r3.putString(r0, r1)
            android.content.res.ColorStateList r1 = r4.A03
            if (r1 == 0) goto L64
            java.lang.String r0 = "tint_list"
            r3.putParcelable(r0, r1)
        L64:
            android.graphics.PorterDuff$Mode r1 = r4.A04
            android.graphics.PorterDuff$Mode r0 = androidx.core.graphics.drawable.IconCompat.A0A
            if (r1 == r0) goto L73
            java.lang.String r1 = r1.name()
            java.lang.String r0 = "tint_mode"
            r3.putString(r0, r1)
        L73:
            java.lang.String r0 = "icon"
            r2.putBundle(r0, r3)
            java.lang.String r1 = r5.A03
            java.lang.String r0 = "uri"
            r2.putString(r0, r1)
            java.lang.String r1 = r5.A02
            java.lang.String r0 = "key"
            r2.putString(r0, r1)
            boolean r1 = r5.A04
            java.lang.String r0 = "isBot"
            r2.putBoolean(r0, r1)
            boolean r1 = r5.A05
            java.lang.String r0 = "isImportant"
            r2.putBoolean(r0, r1)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04l.A03():android.os.Bundle");
    }
}
