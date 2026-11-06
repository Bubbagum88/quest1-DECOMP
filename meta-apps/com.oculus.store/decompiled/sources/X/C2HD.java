package X;

import android.os.Bundle;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.2HD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HD {
    public C16180oB A00;
    public final C2HW A01;

    public C2HD(C2HW c2hw) {
        this.A01 = c2hw;
    }

    public final Bundle A00(String str) {
        Bundle bundle;
        C2HW c2hw = this.A01;
        if (!c2hw.A03) {
            throw new IllegalStateException("You can 'consumeRestoredStateForKey' only after the corresponding component has moved to the 'CREATED' state");
        }
        Bundle bundle2 = c2hw.A00;
        if (bundle2 == null) {
            return null;
        }
        if (bundle2.containsKey(str)) {
            bundle = bundle2.getBundle(str);
            if (bundle == null) {
                throw new IllegalArgumentException(AbstractC10410d4.A0O("No valid saved state was found for the key '", str, "'. It may be missing, null, or not of the expected type. This can occur if the value was saved with a different type or if the saved state was modified unexpectedly."));
            }
        } else {
            bundle = null;
        }
        bundle2.remove(str);
        if (bundle2.isEmpty()) {
            c2hw.A00 = null;
        }
        return bundle;
    }

    public final InterfaceC35321m5 A01() {
        InterfaceC35321m5 value;
        C2HW c2hw = this.A01;
        synchronized (c2hw.A05) {
            Iterator<Map.Entry<String, InterfaceC35321m5>> it = c2hw.A06.entrySet().iterator();
            while (true) {
                value = null;
                if (!it.hasNext()) {
                    break;
                }
                Map.Entry<String, InterfaceC35321m5> next = it.next();
                String key = next.getKey();
                value = next.getValue();
                if ("androidx.lifecycle.internal.SavedStateHandlesProvider".equals(key) && value != null) {
                    break;
                }
            }
        }
        return value;
    }

    public final void A02() throws NoSuchMethodException, SecurityException {
        if (!this.A01.A02) {
            throw AnonymousClass000.A0Y("Can not perform this action after onSaveInstanceState");
        }
        C16180oB c16180oB = this.A00;
        if (c16180oB == null) {
            c16180oB = new C16180oB(this);
        }
        this.A00 = c16180oB;
        try {
            C47792Rc.class.getDeclaredConstructor(new Class[0]);
            C16180oB c16180oB2 = this.A00;
            if (c16180oB2 != null) {
                c16180oB2.A00.add(C47792Rc.class.getName());
            }
        } catch (NoSuchMethodException e) {
            throw new IllegalArgumentException(AbstractC10410d4.A0O("Class ", C47792Rc.class.getSimpleName(), " must have default constructor in order to be automatically recreated"), e);
        }
    }

    public final void A03(InterfaceC35321m5 interfaceC35321m5, String str) {
        C12060fs.A0P(interfaceC35321m5, 1);
        C2HW c2hw = this.A01;
        synchronized (c2hw.A05) {
            Map<String, InterfaceC35321m5> map = c2hw.A06;
            if (map.containsKey(str)) {
                throw new IllegalArgumentException("SavedStateProvider with the given key is already registered");
            }
            map.put(str, interfaceC35321m5);
        }
    }
}
