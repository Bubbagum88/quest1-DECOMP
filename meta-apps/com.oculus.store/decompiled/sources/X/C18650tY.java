package X;

import android.os.Parcel;
import android.os.PersistableBundle;
import java.util.function.Supplier;

/* renamed from: X.0tY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18650tY implements Supplier<byte[]> {
    public InterfaceC18640tX A00;

    @Override // java.util.function.Supplier
    public final /* bridge */ /* synthetic */ byte[] get() {
        PersistableBundle persistableBundle = new PersistableBundle();
        InterfaceC18640tX interfaceC18640tX = this.A00;
        persistableBundle.putPersistableBundle(interfaceC18640tX.getName(), interfaceC18640tX.A78());
        Parcel parcelObtain = Parcel.obtain();
        persistableBundle.writeToParcel(parcelObtain, 0);
        byte[] bArrMarshall = parcelObtain.marshall();
        parcelObtain.recycle();
        return bArrMarshall;
    }
}
