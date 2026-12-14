package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Type;
import java.util.HashMap;

/* renamed from: X.1Bt, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Bt {
    public final C1AR A0D(C19g c19g) {
        if (this instanceof C1AC) {
            C1AC c1ac = (C1AC) this;
            return c1ac.A0M(c19g, c1ac.A00.getTypeParameters());
        }
        if (this instanceof C1AW) {
            C1AW c1aw = (C1AW) this;
            return c1aw.A0M(c19g, c1aw._constructor.getTypeParameters());
        }
        return c19g.A04.A09(c19g, A0I());
    }

    public final Class A0E() {
        if (!(this instanceof C13901Ae)) {
            return this instanceof C1AP ? ((C1AP) this).A00.getType() : this instanceof C1AC ? ((C1AC) this).A00.getReturnType() : this instanceof C1AW ? ((C1AW) this)._constructor.getDeclaringClass() : ((C19o) this).A09;
        }
        Type type = ((C13901Ae) this)._type;
        return type instanceof Class ? (Class) type : C19h.A02(C19h.A02, type)._class;
    }

    public final String A0F() {
        return this instanceof C13901Ae ? OacrConstants.AUTO_SPEECH_DOMAIN : this instanceof C1AP ? ((C1AP) this).A00.getName() : this instanceof C1AC ? ((C1AC) this).A00.getName() : this instanceof C1AW ? ((C1AW) this)._constructor.getName() : ((C19o) this).A09.getName();
    }

    public final Annotation A0G(Class cls) {
        C1CF c1cf;
        if (this instanceof C1AM) {
            c1cf = ((C1CX) this).A00;
        } else if ((this instanceof C13901Ae) || (this instanceof C1AP)) {
            c1cf = ((C1CX) this).A00;
            if (c1cf == null) {
                return null;
            }
        } else {
            C19o c19o = (C19o) this;
            if (c19o.A02 == null) {
                C19o.A03(c19o);
            }
            c1cf = c19o.A02;
        }
        HashMap hashMap = c1cf.A00;
        if (hashMap != null) {
            return (Annotation) hashMap.get(cls);
        }
        return null;
    }

    public final AnnotatedElement A0H() {
        if (this instanceof C13901Ae) {
            return null;
        }
        return this instanceof C1AP ? ((C1AP) this).A00 : this instanceof C1AC ? ((C1AC) this).A00 : this instanceof C1AW ? ((C1AW) this)._constructor : ((C19o) this).A09;
    }

    public final Type A0I() {
        return this instanceof C13901Ae ? ((C13901Ae) this)._type : this instanceof C1AP ? ((C1AP) this).A00.getGenericType() : this instanceof C1AC ? ((C1AC) this).A00.getGenericReturnType() : this instanceof C1AW ? ((C1AW) this)._constructor.getDeclaringClass() : ((C19o) this).A09;
    }
}
