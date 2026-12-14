package X;

import com.facebook.privacy.e2ee.genericimpl.store.PeerPublicKeyWireModel;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1CT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CT {
    public static final List A00(List list) {
        String str;
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            PeerPublicKeyWireModel peerPublicKeyWireModel = (PeerPublicKeyWireModel) it.next();
            String str2 = peerPublicKeyWireModel.A01;
            byte[] bArr = peerPublicKeyWireModel.A04;
            if (bArr != null) {
                String str3 = peerPublicKeyWireModel.A03;
                if (str3 != null) {
                    C1CN valueOf = C1CN.valueOf(str3);
                    String str4 = peerPublicKeyWireModel.A02;
                    if (str4 != null) {
                        A0i.add(new C1CU(valueOf, C1CM.valueOf(str4), str2, bArr, peerPublicKeyWireModel.A00));
                    } else {
                        str = "keyType";
                    }
                } else {
                    str = ConfigStorageCache.VERSION_JSON_KEY;
                }
            } else {
                str = "publicKey";
            }
            C0U5.A07(str);
            throw null;
        }
        return A0i;
    }
}
