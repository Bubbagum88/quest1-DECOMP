package X;

import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageInfo;
import android.content.pm.ResolveInfo;
import android.content.pm.ServiceInfo;
import android.os.Bundle;
import com.facebook.common.stringformat.StringFormatUtil;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0fD, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0fD implements InterfaceC01130rM {
    public final C01100rF A00;
    public final InterfaceC01160rV A01;
    public final Integer A02 = AnonymousClass006.A01;
    public final C0rU A03;

    public abstract boolean A03(Context context, PackageInfo packageInfo);

    @Override // X.InterfaceC01130rM
    public final Intent A1u(Context context, Intent intent) {
        return A1t(intent, context, null);
    }

    public static String A01(Intent intent) {
        if (intent == null) {
            return StringFormatUtil.NULL_STRING;
        }
        StringBuilder A0o = AnonymousClass000.A0o("intent(");
        A0o.append("action = ");
        A0o.append(intent.getAction());
        A0o.append(", data= ");
        A0o.append(intent.getData());
        A0o.append(", type= ");
        A0o.append(intent.getType());
        if (intent.getComponent() != null) {
            A0o.append(", component = ");
            A0o.append(intent.getComponent());
        }
        Bundle extras = intent.getExtras();
        if (extras != null) {
            A0o.append(", extras = [");
            Iterator<String> it = extras.keySet().iterator();
            while (it.hasNext()) {
                String A0y = AnonymousClass001.A0y(it);
                A0o.append(A0y);
                A0o.append(" = ");
                A0o.append(extras.get(A0y));
                AnonymousClass003.A0m(A0o);
            }
            A0o.append("]");
        }
        return AnonymousClass000.A0k(")", A0o);
    }

    public C0fD(C01100rF c01100rF, C0rU c0rU, InterfaceC01160rV interfaceC01160rV) {
        this.A00 = c01100rF;
        this.A01 = interfaceC01160rV;
        this.A03 = c0rU;
    }

    public static List A02(Context context, Intent intent) {
        List<ResolveInfo> queryIntentServices = context.getPackageManager().queryIntentServices(intent, 65600);
        if (queryIntentServices == null) {
            return Collections.emptyList();
        }
        ArrayList A0w = AnonymousClass000.A0w(1);
        Iterator<T> it = queryIntentServices.iterator();
        while (it.hasNext()) {
            ServiceInfo serviceInfo = ((ResolveInfo) it.next()).serviceInfo;
            if (serviceInfo != null && serviceInfo.applicationInfo != null) {
                A0w.add(serviceInfo);
            }
        }
        return A0w;
    }
}
