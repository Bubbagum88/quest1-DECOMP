package X;

import android.os.Parcel;
import java.io.Serializable;

/* renamed from: X.02i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC005402i implements Serializable {
    public static final long serialVersionUID = -4973707892907824099L;
    public final C0CZ mEventType;

    public AbstractC005402i(C0CZ c0cz) {
        this.mEventType = c0cz;
    }

    public static String A01(Parcel parcel) {
        String string = parcel.readString();
        return string == null ? "" : string;
    }
}
