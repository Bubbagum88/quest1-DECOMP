package androidx.core.graphics.drawable;

import android.content.res.ColorStateList;
import android.graphics.Bitmap;
import android.graphics.PorterDuff;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.versionedparcelable.CustomVersionedParcelable;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.AnonymousClass00;
import kotlin.C2e;

/* loaded from: classes.dex */
public class IconCompat extends CustomVersionedParcelable {
    public static final PorterDuff.Mode A0A = PorterDuff.Mode.SRC_IN;
    public Object A06;

    @RestrictTo({C2e.LIBRARY})
    public String A07;

    @RestrictTo({C2e.LIBRARY_GROUP_PREFIX})
    public int A02 = -1;

    @RestrictTo({C2e.LIBRARY})
    public byte[] A09 = null;

    @RestrictTo({C2e.LIBRARY})
    public Parcelable A05 = null;

    @RestrictTo({C2e.LIBRARY})
    public int A00 = 0;

    @RestrictTo({C2e.LIBRARY})
    public int A01 = 0;

    @RestrictTo({C2e.LIBRARY})
    public ColorStateList A03 = null;
    public PorterDuff.Mode A04 = A0A;

    @RestrictTo({C2e.LIBRARY})
    public String A08 = null;

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C2e.LIBRARY})
    public @interface IconType {
    }

    @NonNull
    public final String toString() {
        String str;
        int height;
        int i = this.A02;
        if (i == -1) {
            return String.valueOf(this.A06);
        }
        StringBuilder A0C = AnonymousClass00.A0C("Icon(typ=");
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
        A0C.append(str);
        switch (i) {
            case 1:
            case 5:
                A0C.append(" size=");
                A0C.append(((Bitmap) this.A06).getWidth());
                A0C.append("x");
                height = ((Bitmap) this.A06).getHeight();
                A0C.append(height);
                break;
            case 2:
                A0C.append(" pkg=");
                A0C.append(this.A07);
                A0C.append(" id=");
                A0C.append(String.format("0x%08x", Integer.valueOf(this.A00)));
                break;
            case 3:
                A0C.append(" len=");
                A0C.append(this.A00);
                height = this.A01;
                if (height != 0) {
                    A0C.append(" off=");
                    A0C.append(height);
                    break;
                }
                break;
            case 4:
            case 6:
                A0C.append(" uri=");
                A0C.append(this.A06);
                break;
        }
        ColorStateList colorStateList = this.A03;
        if (colorStateList != null) {
            A0C.append(" tint=");
            A0C.append(colorStateList);
        }
        PorterDuff.Mode mode = this.A04;
        if (mode != A0A) {
            A0C.append(" mode=");
            A0C.append(mode);
        }
        return AnonymousClass00.A08(")", A0C);
    }

    @RestrictTo({C2e.LIBRARY})
    public IconCompat() {
    }
}
