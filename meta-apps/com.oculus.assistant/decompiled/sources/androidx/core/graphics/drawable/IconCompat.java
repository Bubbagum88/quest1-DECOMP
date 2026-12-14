package androidx.core.graphics.drawable;

import X.AnonymousClass000;
import android.content.res.ColorStateList;
import android.graphics.Bitmap;
import android.graphics.PorterDuff;
import android.os.Parcelable;
import androidx.versionedparcelable.CustomVersionedParcelable;
import com.oculus.aidl.OVRServiceInterface;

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
        int i;
        int i2 = this.A02;
        if (i2 == -1) {
            return String.valueOf(this.A06);
        }
        StringBuilder A0O = AnonymousClass000.A0O("Icon(typ=");
        switch (i2) {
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
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                str = "URI_MASKABLE";
                break;
            default:
                str = "UNKNOWN";
                break;
        }
        A0O.append(str);
        switch (i2) {
            case 1:
            case 5:
                A0O.append(" size=");
                A0O.append(((Bitmap) this.A06).getWidth());
                A0O.append("x");
                i = ((Bitmap) this.A06).getHeight();
                A0O.append(i);
                break;
            case 2:
                A0O.append(" pkg=");
                A0O.append(this.A07);
                A0O.append(" id=");
                A0O.append(String.format("0x%08x", Integer.valueOf(this.A00)));
                break;
            case 3:
                A0O.append(" len=");
                A0O.append(this.A00);
                i = this.A01;
                if (i != 0) {
                    A0O.append(" off=");
                    A0O.append(i);
                    break;
                }
                break;
            case 4:
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                A0O.append(" uri=");
                A0O.append(this.A06);
                break;
        }
        ColorStateList colorStateList = this.A03;
        if (colorStateList != null) {
            A0O.append(" tint=");
            A0O.append(colorStateList);
        }
        PorterDuff.Mode mode = this.A04;
        if (mode != A0A) {
            A0O.append(" mode=");
            A0O.append(mode);
        }
        return AnonymousClass000.A0G(")", A0O);
    }
}
