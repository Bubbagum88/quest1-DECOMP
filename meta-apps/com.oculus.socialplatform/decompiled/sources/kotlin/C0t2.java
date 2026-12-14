package kotlin;

import android.content.res.Resources;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.NonNull;

/* renamed from: X.0t2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0t2<Data> implements InterfaceC02120Jt<Integer, Data> {
    public final Resources A00;
    public final InterfaceC02120Jt<Uri, Data> A01;

    @Override // kotlin.InterfaceC02120Jt
    public final /* bridge */ /* synthetic */ C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
        Integer num = (Integer) obj;
        try {
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append("android.resource://");
            Resources resources = this.A00;
            int intValue = num.intValue();
            A0g.append(resources.getResourcePackageName(intValue));
            A0g.append('/');
            A0g.append(resources.getResourceTypeName(intValue));
            A0g.append('/');
            Uri parse = Uri.parse(AnonymousClass001.A0Z(resources.getResourceEntryName(intValue), A0g));
            if (parse != null) {
                return this.A01.A1X(c06160ua, parse, i, i2);
            }
            return null;
        } catch (Resources.NotFoundException e) {
            if (!Log.isLoggable("ResourceLoader", 5)) {
                return null;
            }
            Log.w("ResourceLoader", AnonymousClass001.A0Y("Received invalid resource id: ", num), e);
            return null;
        }
    }

    public C0t2(Resources resources, InterfaceC02120Jt<Uri, Data> interfaceC02120Jt) {
        this.A00 = resources;
        this.A01 = interfaceC02120Jt;
    }

    @Override // kotlin.InterfaceC02120Jt
    public final /* bridge */ /* synthetic */ boolean A4n(@NonNull Integer num) {
        return true;
    }
}
