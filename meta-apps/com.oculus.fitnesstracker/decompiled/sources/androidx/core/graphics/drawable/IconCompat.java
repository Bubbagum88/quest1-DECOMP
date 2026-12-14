package androidx.core.graphics.drawable;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.content.res.ColorStateList;
import android.graphics.Bitmap;
import android.graphics.PorterDuff;
import android.os.Parcelable;
import androidx.versionedparcelable.CustomVersionedParcelable;

/* loaded from: classes.dex */
public class IconCompat extends CustomVersionedParcelable {
    public static final PorterDuff.Mode A0A = PorterDuff.Mode.SRC_IN;
    public Object A06;
    public String A07;
    public int A02 = -1;
    public byte[] A09 = null;
    public Parcelable A05 = null;
    public int A00 = 0;
    public int A01 = 0;
    public ColorStateList A03 = null;
    public PorterDuff.Mode A04 = A0A;
    public String A08 = null;

    public final String toString() {
        String str;
        int height;
        int i = this.A02;
        if (i == -1) {
            return String.valueOf(this.A06);
        }
        StringBuilder A0h = AnonymousClass000.A0h("Icon(typ=");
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
        A0h.append(str);
        switch (i) {
            case 1:
            case 5:
                A0h.append(" size=");
                A0h.append(((Bitmap) this.A06).getWidth());
                A0h.append("x");
                height = ((Bitmap) this.A06).getHeight();
                A0h.append(height);
                break;
            case 2:
                A0h.append(" pkg=");
                A0h.append(this.A07);
                A0h.append(" id=");
                AnonymousClass001.A0e(A0h, "0x%08x", AnonymousClass000.A1b(this.A00));
                break;
            case 3:
                A0h.append(" len=");
                A0h.append(this.A00);
                height = this.A01;
                if (height != 0) {
                    A0h.append(" off=");
                    A0h.append(height);
                    break;
                }
                break;
            case 4:
            case 6:
                A0h.append(" uri=");
                A0h.append(this.A06);
                break;
        }
        ColorStateList colorStateList = this.A03;
        if (colorStateList != null) {
            A0h.append(" tint=");
            A0h.append(colorStateList);
        }
        PorterDuff.Mode mode = this.A04;
        if (mode != A0A) {
            A0h.append(" mode=");
            A0h.append(mode);
        }
        return AnonymousClass000.A0P(")", A0h);
    }
}
