package X;

import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1aw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29141aw implements InterfaceC29451bS, Cloneable {
    public static final C29141aw A02 = new C29141aw();
    public List A00;
    public List A01;

    public C29141aw() {
        List list = Collections.EMPTY_LIST;
        this.A01 = list;
        this.A00 = list;
    }

    private final boolean A00(Class<?> cls, boolean z) {
        List list;
        if (z) {
            list = this.A01;
        } else {
            if (!Enum.class.isAssignableFrom(cls) && !Modifier.isStatic(cls.getModifiers()) && (cls.isAnonymousClass() || cls.isLocalClass())) {
                return true;
            }
            list = this.A00;
        }
        Iterator it = list.iterator();
        if (!it.hasNext()) {
            return false;
        }
        it.next();
        throw AnonymousClass000.A0a("shouldSkipClass");
    }

    public final boolean A01(Field field, boolean z) {
        if ((136 & field.getModifiers()) != 0 || field.isSynthetic() || A00(field.getType(), z)) {
            return true;
        }
        List list = z ? this.A01 : this.A00;
        if (!list.isEmpty()) {
            Iterator it = list.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0a("shouldSkipField");
            }
        }
        return false;
    }

    @Override // X.InterfaceC29451bS
    public final <T> AbstractC29341bG<T> A37(C28991ah c28991ah, C29281bA<T> c29281bA) {
        Class<? super T> cls = c29281bA.A01;
        boolean zA00 = A00(cls, true);
        boolean zA002 = A00(cls, false);
        if (zA00 || zA002) {
            return new C29061ao(c28991ah, this, c29281bA, zA002, zA00);
        }
        return null;
    }

    public final /* bridge */ /* synthetic */ Object clone() {
        try {
            return super.clone();
        } catch (CloneNotSupportedException e) {
            throw new AssertionError(e);
        }
    }
}
