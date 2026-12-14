package androidx.core.graphics.drawable;

import android.content.res.ColorStateList;
import android.graphics.Bitmap;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.Shader;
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
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.reflect.InvocationTargetException;
import kotlin.AnonymousClass00;
import kotlin.C0228fR;
import kotlin.C2g;

/* loaded from: classes.dex */
public class IconCompat extends CustomVersionedParcelable {
    public static final PorterDuff.Mode A0A = PorterDuff.Mode.SRC_IN;

    @RestrictTo({C2g.LIBRARY})
    public int A00;

    @RestrictTo({C2g.LIBRARY})
    public int A01;

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public int A02;

    @RestrictTo({C2g.LIBRARY})
    public ColorStateList A03;
    public PorterDuff.Mode A04;

    @RestrictTo({C2g.LIBRARY})
    public Parcelable A05;
    public Object A06;

    @RestrictTo({C2g.LIBRARY})
    public String A07;

    @RestrictTo({C2g.LIBRARY})
    public String A08;

    @RestrictTo({C2g.LIBRARY})
    public byte[] A09;

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C2g.LIBRARY})
    public @interface IconType {
    }

    @DrawableRes
    @IdRes
    @RequiresApi(C0228fR.A0L)
    public static int A00(@NonNull Icon icon) {
        if (Build.VERSION.SDK_INT >= 28) {
            return icon.getResId();
        }
        try {
            return ((Integer) AnonymousClass00.A0C(icon.getClass(), icon, "getResId", new Class[0])).intValue();
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.e("IconCompat", "Unable to get icon resource", e);
            return 0;
        }
    }

    @RequiresApi(C0228fR.A0L)
    public static int A01(@NonNull Icon icon) {
        if (Build.VERSION.SDK_INT >= 28) {
            return icon.getType();
        }
        try {
            return ((Integer) AnonymousClass00.A0C(icon.getClass(), icon, "getType", new Class[0])).intValue();
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.e("IconCompat", AnonymousClass00.A0F(icon, AnonymousClass00.A0M("Unable to get icon type ")), e);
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
        throw AnonymousClass00.A09(this, "called getUri() on ");
    }

    @Nullable
    @RequiresApi(C0228fR.A0L)
    public static Uri A03(@NonNull Icon icon) {
        if (Build.VERSION.SDK_INT >= 28) {
            return icon.getUri();
        }
        try {
            return (Uri) AnonymousClass00.A0C(icon.getClass(), icon, "getUri", new Class[0]);
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.e("IconCompat", "Unable to get icon uri", e);
            return null;
        }
    }

    @Nullable
    @RequiresApi(C0228fR.A0L)
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public static IconCompat A04(@NonNull Icon icon) {
        String str;
        String uri;
        if (icon == null) {
            throw null;
        }
        int A01 = A01(icon);
        if (A01 != 2) {
            int i = 4;
            if (A01 != 4) {
                i = 6;
                if (A01 != 6) {
                    IconCompat iconCompat = new IconCompat(-1);
                    iconCompat.A06 = icon;
                    return iconCompat;
                }
            }
            Uri A03 = A03(icon);
            if (A03 != null && (uri = A03.toString()) != null) {
                IconCompat iconCompat2 = new IconCompat(i);
                iconCompat2.A06 = uri;
                return iconCompat2;
            }
            str = "Uri must not be null.";
        } else {
            String A05 = A05(icon);
            int A00 = A00(icon);
            if (A05 == null) {
                str = "Package must not be null.";
            } else {
                if (A00 != 0) {
                    IconCompat iconCompat3 = new IconCompat(2);
                    iconCompat3.A00 = A00;
                    iconCompat3.A06 = A05;
                    iconCompat3.A07 = A05;
                    return iconCompat3;
                }
                str = "Drawable resource ID must not be 0";
            }
        }
        throw AnonymousClass00.A08(str);
    }

    @Nullable
    @RequiresApi(C0228fR.A0L)
    public static String A05(@NonNull Icon icon) {
        if (Build.VERSION.SDK_INT >= 28) {
            return icon.getResPackage();
        }
        try {
            return (String) AnonymousClass00.A0C(icon.getClass(), icon, "getResPackage", new Class[0]);
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.e("IconCompat", "Unable to get icon package", e);
            return null;
        }
    }

    @NonNull
    @RequiresApi(C0228fR.A0L)
    public final Icon A06() {
        Icon createWithBitmap;
        String A0F;
        switch (this.A02) {
            case -1:
                return (Icon) this.A06;
            case 0:
            default:
                A0F = "Unknown type";
                throw AnonymousClass00.A08(A0F);
            case 1:
                createWithBitmap = Icon.createWithBitmap((Bitmap) this.A06);
                break;
            case 2:
                createWithBitmap = Icon.createWithResource(TextUtils.isEmpty(this.A07) ? ((String) this.A06).split(":", -1)[0] : this.A07, this.A00);
                break;
            case 3:
                createWithBitmap = Icon.createWithData((byte[]) this.A06, this.A00, this.A01);
                break;
            case 4:
                createWithBitmap = Icon.createWithContentUri((String) this.A06);
                break;
            case 5:
                int i = Build.VERSION.SDK_INT;
                Bitmap bitmap = (Bitmap) this.A06;
                if (i < 26) {
                    int min = (int) (Math.min(bitmap.getWidth(), bitmap.getHeight()) * 0.6666667f);
                    Bitmap createBitmap = Bitmap.createBitmap(min, min, Bitmap.Config.ARGB_8888);
                    Canvas canvas = new Canvas(createBitmap);
                    Paint paint = new Paint(3);
                    float f = 0.5f * min;
                    paint.setColor(-16777216);
                    Shader.TileMode tileMode = Shader.TileMode.CLAMP;
                    BitmapShader bitmapShader = new BitmapShader(bitmap, tileMode, tileMode);
                    Matrix matrix = new Matrix();
                    matrix.setTranslate((-(bitmap.getWidth() - min)) >> 1, (-(bitmap.getHeight() - min)) >> 1);
                    bitmapShader.setLocalMatrix(matrix);
                    paint.setShader(bitmapShader);
                    canvas.drawCircle(f, f, 0.9166667f * f, paint);
                    canvas.setBitmap(null);
                    createWithBitmap = Icon.createWithBitmap(createBitmap);
                    break;
                } else {
                    createWithBitmap = Icon.createWithAdaptiveBitmap(bitmap);
                    break;
                }
            case 6:
                if (Build.VERSION.SDK_INT < 30) {
                    A0F = AnonymousClass00.A0F(A02(), AnonymousClass00.A0N("Context is required to resolve the file uri of the icon: "));
                    throw AnonymousClass00.A08(A0F);
                }
                createWithBitmap = Icon.createWithAdaptiveBitmapContentUri(A02());
                break;
        }
        ColorStateList colorStateList = this.A03;
        if (colorStateList != null) {
            createWithBitmap.setTintList(colorStateList);
        }
        PorterDuff.Mode mode = this.A04;
        if (mode != A0A) {
            createWithBitmap.setTintMode(mode);
        }
        return createWithBitmap;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x002f  */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r4 = this;
            int r1 = r4.A02
            r3 = -1
            if (r1 != r3) goto Lc
            java.lang.Object r0 = r4.A06
            java.lang.String r0 = java.lang.String.valueOf(r0)
            return r0
        Lc:
            java.lang.String r0 = "Icon(typ="
            java.lang.StringBuilder r2 = kotlin.AnonymousClass00.A0N(r0)
            switch(r1) {
                case 1: goto Lae;
                case 2: goto Lb2;
                case 3: goto Lb6;
                case 4: goto Lba;
                case 5: goto Lbe;
                case 6: goto Lc2;
                default: goto L15;
            }
        L15:
            java.lang.String r0 = "UNKNOWN"
        L17:
            r2.append(r0)
            switch(r1) {
                case 1: goto L8c;
                case 2: goto L5d;
                case 3: goto L49;
                case 4: goto L3e;
                case 5: goto L8c;
                case 6: goto L3e;
                default: goto L1d;
            }
        L1d:
            android.content.res.ColorStateList r1 = r4.A03
            if (r1 == 0) goto L29
            java.lang.String r0 = " tint="
            r2.append(r0)
            r2.append(r1)
        L29:
            android.graphics.PorterDuff$Mode r1 = r4.A04
            android.graphics.PorterDuff$Mode r0 = androidx.core.graphics.drawable.IconCompat.A0A
            if (r1 == r0) goto L37
            java.lang.String r0 = " mode="
            r2.append(r0)
            r2.append(r1)
        L37:
            java.lang.String r0 = ")"
            java.lang.String r0 = kotlin.AnonymousClass00.A0G(r0, r2)
            return r0
        L3e:
            java.lang.String r0 = " uri="
            r2.append(r0)
            java.lang.Object r0 = r4.A06
            r2.append(r0)
            goto L1d
        L49:
            java.lang.String r0 = " len="
            r2.append(r0)
            int r0 = r4.A00
            r2.append(r0)
            int r1 = r4.A01
            if (r1 == 0) goto L1d
            java.lang.String r0 = " off="
            r2.append(r0)
            goto La9
        L5d:
            java.lang.String r0 = " pkg="
            r2.append(r0)
            java.lang.String r0 = r4.A07
            r2.append(r0)
            java.lang.String r0 = " id="
            r2.append(r0)
            int r1 = r4.A02
            if (r1 != r3) goto L86
            java.lang.Object r0 = r4.A06
            android.graphics.drawable.Icon r0 = (android.graphics.drawable.Icon) r0
            int r0 = A00(r0)
        L78:
            java.lang.Object[] r1 = kotlin.AnonymousClass00.A0g(r0)
            java.lang.String r0 = "0x%08x"
            java.lang.String r0 = java.lang.String.format(r0, r1)
            r2.append(r0)
            goto L1d
        L86:
            r0 = 2
            if (r1 != r0) goto Lc6
            int r0 = r4.A00
            goto L78
        L8c:
            java.lang.String r0 = " size="
            r2.append(r0)
            java.lang.Object r0 = r4.A06
            android.graphics.Bitmap r0 = (android.graphics.Bitmap) r0
            int r0 = r0.getWidth()
            r2.append(r0)
            java.lang.String r0 = "x"
            r2.append(r0)
            java.lang.Object r0 = r4.A06
            android.graphics.Bitmap r0 = (android.graphics.Bitmap) r0
            int r1 = r0.getHeight()
        La9:
            r2.append(r1)
            goto L1d
        Lae:
            java.lang.String r0 = "BITMAP"
            goto L17
        Lb2:
            java.lang.String r0 = "RESOURCE"
            goto L17
        Lb6:
            java.lang.String r0 = "DATA"
            goto L17
        Lba:
            java.lang.String r0 = "URI"
            goto L17
        Lbe:
            java.lang.String r0 = "BITMAP_MASKABLE"
            goto L17
        Lc2:
            java.lang.String r0 = "URI_MASKABLE"
            goto L17
        Lc6:
            java.lang.String r0 = "called getResId() on "
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass00.A09(r4, r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.graphics.drawable.IconCompat.toString():java.lang.String");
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

    @RestrictTo({C2g.LIBRARY})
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
