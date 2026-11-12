package androidx.core.graphics.drawable;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import android.content.res.ColorStateList;
import android.graphics.Bitmap;
import android.graphics.PorterDuff;
import android.os.Parcelable;
import androidx.versionedparcelable.CustomVersionedParcelable;
import com.facebook.common.dextricks.StringTreeSet;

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
        StringBuilder sbA0o = AnonymousClass000.A0o("Icon(typ=");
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
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                str = "URI_MASKABLE";
                break;
            default:
                str = "UNKNOWN";
                break;
        }
        sbA0o.append(str);
        switch (i) {
            case 1:
            case 5:
                sbA0o.append(" size=");
                sbA0o.append(((Bitmap) this.A06).getWidth());
                sbA0o.append("x");
                height = ((Bitmap) this.A06).getHeight();
                sbA0o.append(height);
                break;
            case 2:
                sbA0o.append(" pkg=");
                sbA0o.append(this.A07);
                sbA0o.append(" id=");
                sbA0o.append(String.format("0x%08x", AnonymousClass001.A1Y(this.A00)));
                break;
            case 3:
                sbA0o.append(" len=");
                sbA0o.append(this.A00);
                height = this.A01;
                if (height != 0) {
                    sbA0o.append(" off=");
                    sbA0o.append(height);
                    break;
                }
                break;
            case 4:
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                sbA0o.append(" uri=");
                sbA0o.append(this.A06);
                break;
        }
        ColorStateList colorStateList = this.A03;
        if (colorStateList != null) {
            sbA0o.append(" tint=");
            sbA0o.append(colorStateList);
        }
        PorterDuff.Mode mode = this.A04;
        if (mode != A0A) {
            sbA0o.append(" mode=");
            sbA0o.append(mode);
        }
        return AnonymousClass002.A0r(sbA0o);
    }
}
