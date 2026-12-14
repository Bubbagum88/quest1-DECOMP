package androidx.core.graphics.drawable;

import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.PorterDuff;
import android.graphics.drawable.Icon;
import android.net.Uri;
import android.os.Parcelable;
import android.text.TextUtils;
import androidx.annotation.DrawableRes;
import androidx.annotation.IdRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.versionedparcelable.CustomVersionedParcelable;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.AnonymousClass001;
import kotlin.C02r;

/* loaded from: classes.dex */
public class IconCompat extends CustomVersionedParcelable {
    public static final PorterDuff.Mode A0A = PorterDuff.Mode.SRC_IN;

    @RestrictTo({C02r.LIBRARY})
    public int A00;

    @RestrictTo({C02r.LIBRARY})
    public int A01;

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public int A02;

    @RestrictTo({C02r.LIBRARY})
    public ColorStateList A03;
    public PorterDuff.Mode A04;

    @RestrictTo({C02r.LIBRARY})
    public Parcelable A05;
    public Object A06;

    @RestrictTo({C02r.LIBRARY})
    public String A07;

    @RestrictTo({C02r.LIBRARY})
    public String A08;

    @RestrictTo({C02r.LIBRARY})
    public byte[] A09;

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C02r.LIBRARY})
    public @interface IconType {
    }

    @NonNull
    private final Uri A00() {
        int i = this.A02;
        if (i == -1) {
            return ((Icon) this.A06).getUri();
        }
        if (i == 4 || i == 6) {
            return Uri.parse((String) this.A06);
        }
        throw AnonymousClass001.A0N(AnonymousClass001.A0Y("called getUri() on ", this));
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public static IconCompat A01(Resources resources, String str, @DrawableRes int i) {
        String str2;
        if (str == null) {
            str2 = "Package must not be null.";
        } else {
            if (i != 0) {
                IconCompat iconCompat = new IconCompat(2);
                iconCompat.A00 = i;
                if (resources != null) {
                    try {
                        iconCompat.A06 = resources.getResourceName(i);
                    } catch (Resources.NotFoundException unused) {
                        throw AnonymousClass001.A0M("Icon resource cannot be found");
                    }
                } else {
                    iconCompat.A06 = str;
                }
                iconCompat.A07 = str;
                return iconCompat;
            }
            str2 = "Drawable resource ID must not be 0";
        }
        throw AnonymousClass001.A0M(str2);
    }

    @NonNull
    public static final String A03(IconCompat iconCompat) {
        int i = iconCompat.A02;
        if (i == -1) {
            return ((Icon) iconCompat.A06).getResPackage();
        }
        if (i == 2) {
            return TextUtils.isEmpty(iconCompat.A07) ? ((String) iconCompat.A06).split(":", -1)[0] : iconCompat.A07;
        }
        throw AnonymousClass001.A0N(AnonymousClass001.A0Y("called getResPackage() on ", iconCompat));
    }

    @IdRes
    public final int A04() {
        int i = this.A02;
        if (i == -1) {
            return ((Icon) this.A06).getResId();
        }
        if (i == 2) {
            return this.A00;
        }
        throw AnonymousClass001.A0N(AnonymousClass001.A0Y("called getResId() on ", this));
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x00b0  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00b9  */
    @androidx.annotation.NonNull
    @androidx.annotation.RequiresApi(23)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.graphics.drawable.Icon A05(@androidx.annotation.Nullable android.content.Context r6) {
        /*
            r5 = this;
            int r0 = r5.A02
            switch(r0) {
                case -1: goto Lc;
                case 0: goto L5;
                case 1: goto L1a;
                case 2: goto L23;
                case 3: goto L2e;
                case 4: goto L3b;
                case 5: goto L11;
                case 6: goto L44;
                default: goto L5;
            }
        L5:
            java.lang.String r0 = "Unknown type"
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        Lc:
            java.lang.Object r0 = r5.A06
            android.graphics.drawable.Icon r0 = (android.graphics.drawable.Icon) r0
            return r0
        L11:
            java.lang.Object r0 = r5.A06
            android.graphics.Bitmap r0 = (android.graphics.Bitmap) r0
            android.graphics.drawable.Icon r2 = android.graphics.drawable.Icon.createWithAdaptiveBitmap(r0)
            goto L52
        L1a:
            java.lang.Object r0 = r5.A06
            android.graphics.Bitmap r0 = (android.graphics.Bitmap) r0
            android.graphics.drawable.Icon r2 = android.graphics.drawable.Icon.createWithBitmap(r0)
            goto L52
        L23:
            java.lang.String r1 = A03(r5)
            int r0 = r5.A00
            android.graphics.drawable.Icon r2 = android.graphics.drawable.Icon.createWithResource(r1, r0)
            goto L52
        L2e:
            java.lang.Object r2 = r5.A06
            byte[] r2 = (byte[]) r2
            int r1 = r5.A00
            int r0 = r5.A01
            android.graphics.drawable.Icon r2 = android.graphics.drawable.Icon.createWithData(r2, r1, r0)
            goto L52
        L3b:
            java.lang.Object r0 = r5.A06
            java.lang.String r0 = (java.lang.String) r0
            android.graphics.drawable.Icon r2 = android.graphics.drawable.Icon.createWithContentUri(r0)
            goto L52
        L44:
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 30
            if (r1 < r0) goto L63
            android.net.Uri r0 = r5.A00()
            android.graphics.drawable.Icon r2 = android.graphics.drawable.Icon.createWithAdaptiveBitmapContentUri(r0)
        L52:
            android.content.res.ColorStateList r0 = r5.A03
            if (r0 == 0) goto L59
            r2.setTintList(r0)
        L59:
            android.graphics.PorterDuff$Mode r1 = r5.A04
            android.graphics.PorterDuff$Mode r0 = androidx.core.graphics.drawable.IconCompat.A0A
            if (r1 == r0) goto L62
            r2.setTintMode(r1)
        L62:
            return r2
        L63:
            if (r6 == 0) goto Lcc
            android.net.Uri r4 = r5.A00()
            java.lang.String r1 = r4.getScheme()
            java.lang.String r0 = "content"
            boolean r0 = r0.equals(r1)
            java.lang.String r3 = "IconCompat"
            if (r0 != 0) goto L8e
            java.lang.String r0 = "file"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L8e
            java.lang.Object r0 = r5.A06     // Catch: java.io.FileNotFoundException -> L9f
            java.lang.String r0 = (java.lang.String) r0     // Catch: java.io.FileNotFoundException -> L9f
            java.io.File r1 = new java.io.File     // Catch: java.io.FileNotFoundException -> L9f
            r1.<init>(r0)     // Catch: java.io.FileNotFoundException -> L9f
            java.io.FileInputStream r0 = new java.io.FileInputStream     // Catch: java.io.FileNotFoundException -> L9f
            r0.<init>(r1)     // Catch: java.io.FileNotFoundException -> L9f
            goto Lae
        L8e:
            android.content.ContentResolver r0 = r6.getContentResolver()     // Catch: java.lang.Exception -> L97
            java.io.InputStream r0 = r0.openInputStream(r4)     // Catch: java.lang.Exception -> L97
            goto Lae
        L97:
            r2 = move-exception
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0g()
            java.lang.String r0 = "Unable to load image from URI: "
            goto La6
        L9f:
            r2 = move-exception
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0g()
            java.lang.String r0 = "Unable to load image from path: "
        La6:
            java.lang.String r0 = kotlin.AnonymousClass001.A0V(r4, r0, r1)
            android.util.Log.w(r3, r0, r2)
            r0 = 0
        Lae:
            if (r0 == 0) goto Lb9
            android.graphics.Bitmap r0 = android.graphics.BitmapFactory.decodeStream(r0)
            android.graphics.drawable.Icon r2 = android.graphics.drawable.Icon.createWithAdaptiveBitmap(r0)
            goto L52
        Lb9:
            java.lang.String r0 = "Cannot load adaptive icon from uri: "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0j(r0)
            android.net.Uri r0 = r5.A00()
            java.lang.String r0 = kotlin.AnonymousClass001.A0W(r0, r1)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
            throw r0
        Lcc:
            java.lang.String r0 = "Context is required to resolve the file uri of the icon: "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0j(r0)
            android.net.Uri r0 = r5.A00()
            java.lang.String r0 = kotlin.AnonymousClass001.A0W(r0, r1)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.graphics.drawable.IconCompat.A05(android.content.Context):android.graphics.drawable.Icon");
    }

    @NonNull
    public final String toString() {
        String str;
        int height;
        int i = this.A02;
        if (i == -1) {
            return String.valueOf(this.A06);
        }
        StringBuilder A0j = AnonymousClass001.A0j("Icon(typ=");
        switch (i) {
            case 1:
                str = "BITMAP";
                break;
            case 2:
                str = "RESOURCE";
                break;
            case 3:
                str = "DATA";
                break;
            case 4:
                str = "URI";
                break;
            case 5:
                str = "BITMAP_MASKABLE";
                break;
            case 6:
                str = "URI_MASKABLE";
                break;
            default:
                str = "UNKNOWN";
                break;
        }
        A0j.append(str);
        switch (i) {
            case 1:
            case 5:
                A0j.append(" size=");
                A0j.append(((Bitmap) this.A06).getWidth());
                A0j.append("x");
                height = ((Bitmap) this.A06).getHeight();
                A0j.append(height);
                break;
            case 2:
                A0j.append(" pkg=");
                A0j.append(this.A07);
                A0j.append(" id=");
                A0j.append(String.format("0x%08x", AnonymousClass001.A1a(A04())));
                break;
            case 3:
                A0j.append(" len=");
                A0j.append(this.A00);
                height = this.A01;
                if (height != 0) {
                    A0j.append(" off=");
                    A0j.append(height);
                    break;
                }
                break;
            case 4:
            case 6:
                A0j.append(" uri=");
                A0j.append(this.A06);
                break;
        }
        ColorStateList colorStateList = this.A03;
        if (colorStateList != null) {
            A0j.append(" tint=");
            A0j.append(colorStateList);
        }
        PorterDuff.Mode mode = this.A04;
        if (mode != A0A) {
            A0j.append(" mode=");
            A0j.append(mode);
        }
        return AnonymousClass001.A0Z(")", A0j);
    }

    public IconCompat(int i) {
        this.A02 = -1;
        this.A09 = null;
        this.A05 = null;
        this.A00 = 0;
        this.A01 = 0;
        this.A03 = null;
        this.A04 = A0A;
        this.A08 = null;
        this.A02 = i;
    }

    @Nullable
    @RequiresApi(23)
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public static IconCompat A02(@NonNull Icon icon) {
        String uri;
        int type = icon.getType();
        if (type == 2) {
            return A01(null, icon.getResPackage(), icon.getResId());
        }
        int i = 4;
        if (type != 4) {
            i = 6;
            if (type != 6) {
                IconCompat iconCompat = new IconCompat(-1);
                iconCompat.A06 = icon;
                return iconCompat;
            }
        }
        Uri uri2 = icon.getUri();
        if (uri2 == null || (uri = uri2.toString()) == null) {
            throw AnonymousClass001.A0M("Uri must not be null.");
        }
        IconCompat iconCompat2 = new IconCompat(i);
        iconCompat2.A06 = uri;
        return iconCompat2;
    }

    @RestrictTo({C02r.LIBRARY})
    public IconCompat() {
        this.A02 = -1;
        this.A09 = null;
        this.A05 = null;
        this.A00 = 0;
        this.A01 = 0;
        this.A03 = null;
        this.A04 = A0A;
        this.A08 = null;
    }
}
