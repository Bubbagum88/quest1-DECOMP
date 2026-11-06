package androidx.room;

import android.os.IInterface;

/* loaded from: classes.dex */
public interface IMultiInstanceInvalidationService extends IInterface {
    public static final String A00 = "androidx$room$IMultiInstanceInvalidationService".replace('$', '.');

    void A2F(String[] strArr, int i);

    int AJv(IMultiInstanceInvalidationCallback iMultiInstanceInvalidationCallback, String str);

    void ANk(IMultiInstanceInvalidationCallback iMultiInstanceInvalidationCallback, int i);
}
