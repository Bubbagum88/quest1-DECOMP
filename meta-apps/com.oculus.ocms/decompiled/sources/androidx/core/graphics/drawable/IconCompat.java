package androidx.core.graphics.drawable;

import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.PorterDuff;
import android.graphics.drawable.Icon;
import android.net.Uri;
import android.os.Build;
import android.os.Parcelable;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.DrawableRes;
import androidx.annotation.IdRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.versionedparcelable.CustomVersionedParcelable;
import com.oculus.appmanager.info.ApkUpdateStorage;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.reflect.InvocationTargetException;
import kotlin.AnonymousClass000;
import kotlin.C02h;

/* loaded from: classes.dex */
public class IconCompat extends CustomVersionedParcelable {
    public static final PorterDuff.Mode A0A = PorterDuff.Mode.SRC_IN;

    @RestrictTo({C02h.LIBRARY})
    public int A00;

    @RestrictTo({C02h.LIBRARY})
    public int A01;

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public int A02;

    @RestrictTo({C02h.LIBRARY})
    public ColorStateList A03;
    public PorterDuff.Mode A04;

    @RestrictTo({C02h.LIBRARY})
    public Parcelable A05;
    public Object A06;

    @RestrictTo({C02h.LIBRARY})
    public String A07;

    @RestrictTo({C02h.LIBRARY})
    public String A08;

    @RestrictTo({C02h.LIBRARY})
    public byte[] A09;

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C02h.LIBRARY})
    public @interface IconType {
    }

    @DrawableRes
    @IdRes
    @RequiresApi(23)
    public static int A00(@NonNull Icon icon) {
        if (Build.VERSION.SDK_INT >= 28) {
            return icon.getResId();
        }
        try {
            return ((Integer) icon.getClass().getMethod("getResId", new Class[0]).invoke(icon, new Object[0])).intValue();
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.e("IconCompat", "Unable to get icon resource", e);
            return 0;
        }
    }

    @RequiresApi(23)
    public static int A01(@NonNull Icon icon) {
        if (Build.VERSION.SDK_INT >= 28) {
            return icon.getType();
        }
        try {
            return ((Integer) AnonymousClass000.A0J(icon, icon.getClass(), "getType")).intValue();
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.e("IconCompat", AnonymousClass000.A0N(icon, "Unable to get icon type ", AnonymousClass000.A0U()), e);
            return -1;
        }
    }

    @NonNull
    private final Uri A02() {
        int i = this.A02;
        if (i == -1) {
            return A03((Icon) this.A06);
        }
        if (i == 4 || i == 6) {
            return Uri.parse((String) this.A06);
        }
        throw AnonymousClass000.A0H(AnonymousClass000.A0P("called getUri() on ", this));
    }

    @Nullable
    @RequiresApi(23)
    public static Uri A03(@NonNull Icon icon) {
        if (Build.VERSION.SDK_INT >= 28) {
            return icon.getUri();
        }
        try {
            return (Uri) AnonymousClass000.A0J(icon, icon.getClass(), "getUri");
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.e("IconCompat", "Unable to get icon uri", e);
            return null;
        }
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public static IconCompat A04(Resources resources, String str, @DrawableRes int i) {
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
                        throw AnonymousClass000.A0G("Icon resource cannot be found");
                    }
                } else {
                    iconCompat.A06 = str;
                }
                iconCompat.A07 = str;
                return iconCompat;
            }
            str2 = "Drawable resource ID must not be 0";
        }
        throw AnonymousClass000.A0G(str2);
    }

    @Nullable
    @RequiresApi(23)
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public static IconCompat A05(@NonNull Icon icon) {
        String string;
        if (icon == null) {
            throw null;
        }
        int iA01 = A01(icon);
        if (iA01 == 2) {
            return A04(null, A06(icon), A00(icon));
        }
        int i = 4;
        if (iA01 != 4) {
            i = 6;
            if (iA01 != 6) {
                IconCompat iconCompat = new IconCompat(-1);
                iconCompat.A06 = icon;
                return iconCompat;
            }
        }
        Uri uriA03 = A03(icon);
        if (uriA03 == null || (string = uriA03.toString()) == null) {
            throw AnonymousClass000.A0G("Uri must not be null.");
        }
        IconCompat iconCompat2 = new IconCompat(i);
        iconCompat2.A06 = string;
        return iconCompat2;
    }

    @Nullable
    @RequiresApi(23)
    public static String A06(@NonNull Icon icon) {
        if (Build.VERSION.SDK_INT >= 28) {
            return icon.getResPackage();
        }
        try {
            return (String) AnonymousClass000.A0J(icon, icon.getClass(), "getResPackage");
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.e("IconCompat", "Unable to get icon package", e);
            return null;
        }
    }

    @NonNull
    public static final String A07(IconCompat iconCompat) {
        int i = iconCompat.A02;
        if (i == -1) {
            return A06((Icon) iconCompat.A06);
        }
        if (i == 2) {
            return TextUtils.isEmpty(iconCompat.A07) ? ((String) iconCompat.A06).split(ApkUpdateStorage.LIST_DELIMITER, -1)[0] : iconCompat.A07;
        }
        throw AnonymousClass000.A0H(AnonymousClass000.A0P("called getResPackage() on ", iconCompat));
    }

    @IdRes
    public final int A08() {
        int i = this.A02;
        if (i == -1) {
            return A00((Icon) this.A06);
        }
        if (i == 2) {
            return this.A00;
        }
        throw AnonymousClass000.A0H(AnonymousClass000.A0P("called getResId() on ", this));
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0056  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x005f  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00b0  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00b6  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00bb  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x011f  */
    @androidx.annotation.NonNull
    @androidx.annotation.RequiresApi(23)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.graphics.drawable.Icon A09(@androidx.annotation.Nullable android.content.Context r12) throws java.io.FileNotFoundException {
        /*
            Method dump skipped, instructions count: 346
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.graphics.drawable.IconCompat.A09(android.content.Context):android.graphics.drawable.Icon");
    }

    @NonNull
    public final String toString() {
        String str;
        int height;
        int i = this.A02;
        if (i == -1) {
            return String.valueOf(this.A06);
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Icon(typ=");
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
        sbA0Y.append(str);
        switch (i) {
            case 1:
            case 5:
                sbA0Y.append(" size=");
                sbA0Y.append(((Bitmap) this.A06).getWidth());
                sbA0Y.append("x");
                height = ((Bitmap) this.A06).getHeight();
                sbA0Y.append(height);
                break;
            case 2:
                sbA0Y.append(" pkg=");
                sbA0Y.append(this.A07);
                sbA0Y.append(" id=");
                Object[] objArr = new Object[1];
                AnonymousClass000.A16(objArr, A08(), 0);
                sbA0Y.append(String.format("0x%08x", objArr));
                break;
            case 3:
                sbA0Y.append(" len=");
                sbA0Y.append(this.A00);
                height = this.A01;
                if (height != 0) {
                    sbA0Y.append(" off=");
                    sbA0Y.append(height);
                    break;
                }
                break;
            case 4:
            case 6:
                sbA0Y.append(" uri=");
                sbA0Y.append(this.A06);
                break;
        }
        ColorStateList colorStateList = this.A03;
        if (colorStateList != null) {
            sbA0Y.append(" tint=");
            sbA0Y.append(colorStateList);
        }
        PorterDuff.Mode mode = this.A04;
        if (mode != A0A) {
            sbA0Y.append(" mode=");
            sbA0Y.append(mode);
        }
        return AnonymousClass000.A0Q(")", sbA0Y);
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

    @RestrictTo({C02h.LIBRARY})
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
