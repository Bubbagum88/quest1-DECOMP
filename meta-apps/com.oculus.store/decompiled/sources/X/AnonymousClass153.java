package X;

import android.text.TextUtils;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.153, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass153 {
    public C232216n A00;
    public boolean A01;

    public static void A00(AnonymousClass153 anonymousClass153, C17U c17u, Collection collection) {
        C17T c17tA01;
        Map<String, Object> map;
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            Object next = it.next();
            if (next != null) {
                if (next instanceof C19430uw) {
                    next = C19430uw.A00((C19430uw) next);
                }
                if (!(next instanceof Number) && !(next instanceof Boolean) && !(next instanceof String)) {
                    if (next instanceof Map) {
                        c17tA01 = c17u.A01.A01();
                        c17u.A05(c17tA01);
                        map = (Map) next;
                    } else if (next instanceof Collection) {
                        C17U c17uA00 = c17u.A01.A00();
                        c17u.A05(c17uA00);
                        A00(anonymousClass153, c17uA00, (Collection) next);
                    } else if (next instanceof AbstractC03540Fa) {
                        c17tA01 = c17u.A01.A01();
                        c17u.A05(c17tA01);
                        map = ((AbstractC03540Fa) next).A00;
                    } else {
                        if (!(next instanceof InterfaceC05390Mn)) {
                            throw AnonymousClass000.A0d(AbstractC10410d4.A0F("Unsupported type: ", next));
                        }
                        String value = ((InterfaceC05390Mn) next).getValue();
                        if (value == null) {
                            throw AbstractC10410d4.A01("Enum type expects String and Number, but got: ", next.toString());
                        }
                        next = value;
                    }
                    anonymousClass153.A01(c17tA01, map);
                }
                C17U.A00(c17u, next);
            }
        }
    }

    private void A01(C17T c17t, Map map) {
        C17T c17tA01;
        Map<String, Object> map2;
        synchronized (map) {
            Iterator itA12 = AnonymousClass002.A12(map);
            while (itA12.hasNext()) {
                Object next = itA12.next();
                Object objA00 = map.get(next);
                if (objA00 != null) {
                    String string = next.toString();
                    if (next instanceof InterfaceC05390Mn) {
                        string = ((InterfaceC05390Mn) next).getValue().toString();
                    }
                    if (TextUtils.isEmpty(string)) {
                        continue;
                    } else {
                        if (objA00 instanceof C19430uw) {
                            objA00 = C19430uw.A00((C19430uw) objA00);
                        }
                        if (objA00 instanceof Number) {
                            C17T.A00(c17t, (Number) objA00, string);
                        } else if (objA00 instanceof Boolean) {
                            C17T.A00(c17t, (Boolean) objA00, string);
                        } else if (objA00 instanceof String) {
                            C17T.A00(c17t, (String) objA00, string);
                        } else {
                            if (objA00 instanceof Map) {
                                c17tA01 = ((C17S) c17t).A01.A01();
                                c17t.A07(c17tA01, string);
                                map2 = (Map) objA00;
                            } else if (objA00 instanceof Collection) {
                                C17U c17uA00 = ((C17S) c17t).A01.A00();
                                c17t.A07(c17uA00, string);
                                A00(this, c17uA00, (Collection) objA00);
                            } else if (objA00 instanceof AbstractC03540Fa) {
                                c17tA01 = ((C17S) c17t).A01.A01();
                                c17t.A07(c17tA01, string);
                                map2 = ((AbstractC03540Fa) objA00).A00;
                            } else {
                                if (!(objA00 instanceof InterfaceC05390Mn)) {
                                    throw AnonymousClass000.A0d(AbstractC10410d4.A0F("Unsupported type: ", next));
                                }
                                String value = ((InterfaceC05390Mn) objA00).getValue();
                                if (value == null) {
                                    throw AbstractC10410d4.A01("Enum type expects String and Number, but got: ", objA00.toString());
                                }
                                C17T.A00(c17t, value, string);
                            }
                            A01(c17tA01, map2);
                        }
                    }
                }
            }
        }
    }

    public final synchronized void A02() {
        boolean z = this instanceof AnonymousClass154;
        synchronized (this) {
            if (z) {
                if (this.A01) {
                    throw new RuntimeException("You are trying to log an event that has already been logged, please acquire a new event with your event's USL Factory.");
                }
                this.A01 = true;
            } else {
                if (this.A01) {
                    throw new RuntimeException("You are trying to log an event that has already been logged, please acquire a new event with your event's USL Factory.");
                }
                C232216n c232216n = this.A00;
                c232216n.A03 = 1 | c232216n.A03;
                c232216n.A02();
                this.A01 = true;
            }
        }
    }

    public final void A03(AbstractC03540Fa abstractC03540Fa, String str) {
        if ((this instanceof AnonymousClass154) || this.A00 == null) {
            return;
        }
        A07(str, abstractC03540Fa.A00);
    }

    public final void A04(String str, Integer num) {
        C232216n c232216n;
        if ((this instanceof AnonymousClass154) || (c232216n = this.A00) == null) {
            return;
        }
        c232216n.A03(num, str);
    }

    public final void A05(String str, String str2) {
        C232216n c232216n;
        if ((this instanceof AnonymousClass154) || (c232216n = this.A00) == null) {
            return;
        }
        c232216n.A05(str, str2);
    }

    public final void A06(String str, List list) {
        C232216n c232216n;
        if ((this instanceof AnonymousClass154) || (c232216n = this.A00) == null) {
            return;
        }
        if (list == null) {
            c232216n.A05(str, null);
            return;
        }
        C17T c17tA01 = c232216n.A01();
        C17U c17uA00 = ((C17S) c17tA01).A01.A00();
        c17tA01.A07(c17uA00, str);
        A00(this, c17uA00, list);
    }

    public final void A07(String str, Map map) {
        C232216n c232216n;
        if ((this instanceof AnonymousClass154) || (c232216n = this.A00) == null) {
            return;
        }
        if (map == null) {
            c232216n.A05(str, null);
            return;
        }
        C17T c17tA01 = c232216n.A01();
        C17T c17tA012 = ((C17S) c17tA01).A01.A01();
        c17tA01.A07(c17tA012, str);
        A01(c17tA012, map);
    }

    public final boolean A08() {
        C232216n c232216n;
        if ((this instanceof AnonymousClass154) || (c232216n = this.A00) == null || (c232216n instanceof C232416p)) {
            return false;
        }
        c232216n.A0E = true;
        return true;
    }
}
