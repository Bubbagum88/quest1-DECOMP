package X;

import java.util.Iterator;
import java.util.ListIterator;

/* renamed from: X.1GZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1GZ {
    public final C1GY A00(int i) {
        Object obj;
        Object objPrevious;
        InterfaceC06680Rs interfaceC06680Rs = C1GY.A02;
        ListIterator<E> listIterator = interfaceC06680Rs.listIterator(interfaceC06680Rs.size());
        while (true) {
            obj = null;
            if (!listIterator.hasPrevious()) {
                objPrevious = null;
                break;
            }
            objPrevious = listIterator.previous();
            if (i >= ((C1GY) objPrevious).themeInt) {
                break;
            }
        }
        C1GY c1gy = (C1GY) objPrevious;
        if (c1gy != null) {
            return c1gy;
        }
        Iterator<E> it = interfaceC06680Rs.iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Object next = it.next();
            if (i == ((C1GY) next).fallbackThemeInt) {
                obj = next;
                break;
            }
        }
        C1GY c1gy2 = (C1GY) obj;
        return c1gy2 == null ? C1GY.A01 : c1gy2;
    }
}
