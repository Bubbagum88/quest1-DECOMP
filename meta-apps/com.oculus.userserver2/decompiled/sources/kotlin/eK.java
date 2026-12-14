package kotlin;

import java.io.ObjectInputStream;
import java.io.ObjectStreamClass;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.lang.reflect.Type;

/* JADX INFO: Add missing generic type declarations: [T] */
/* loaded from: classes2.dex */
public class eK<T> implements eZ<T> {
    public final AbstractC0211eP A00;
    public final /* synthetic */ C0208eM A01;
    public final /* synthetic */ Class A02;
    public final /* synthetic */ Type A03;

    public eK(C0208eM c0208eM, Class cls, Type type) {
        AbstractC0211eP c0212eQ;
        this.A01 = c0208eM;
        this.A02 = cls;
        this.A03 = type;
        try {
            try {
                try {
                    Class<?> cls2 = Class.forName("sun.misc.Unsafe");
                    Field declaredField = cls2.getDeclaredField("theUnsafe");
                    declaredField.setAccessible(true);
                    c0212eQ = new C0214eS(declaredField.get(null), C0122Wf.A0F(Class.class, cls2, "allocateInstance"));
                } catch (Exception unused) {
                    Method declaredMethod = ObjectStreamClass.class.getDeclaredMethod("getConstructorId", Class.class);
                    declaredMethod.setAccessible(true);
                    int intValue = ((Integer) declaredMethod.invoke(null, Object.class)).intValue();
                    Method declaredMethod2 = ObjectStreamClass.class.getDeclaredMethod("newInstance", Class.class, Integer.TYPE);
                    declaredMethod2.setAccessible(true);
                    c0212eQ = new C0210eO(declaredMethod2, intValue);
                }
            } catch (Exception unused2) {
                c0212eQ = new C0212eQ();
            }
        } catch (Exception unused3) {
            Method declaredMethod3 = ObjectInputStream.class.getDeclaredMethod("newInstance", Class.class, Class.class);
            declaredMethod3.setAccessible(true);
            c0212eQ = new C0213eR(declaredMethod3);
        }
        this.A00 = c0212eQ;
    }

    @Override // kotlin.eZ
    public final T A0n() {
        Method method;
        Object[] A0U;
        try {
            AbstractC0211eP abstractC0211eP = this.A00;
            Class cls = this.A02;
            if (abstractC0211eP instanceof C0212eQ) {
                throw new UnsupportedOperationException(C0122Wf.A0B("Cannot allocate ", cls));
            }
            if (abstractC0211eP instanceof C0213eR) {
                AbstractC0211eP.A00(cls);
                method = ((C0213eR) abstractC0211eP).A00;
                A0U = new Object[]{cls, Object.class};
            } else {
                if (!(abstractC0211eP instanceof C0210eO)) {
                    C0214eS c0214eS = (C0214eS) abstractC0211eP;
                    AbstractC0211eP.A00(cls);
                    return (T) c0214eS.A01.invoke(c0214eS.A00, cls);
                }
                C0210eO c0210eO = (C0210eO) abstractC0211eP;
                AbstractC0211eP.A00(cls);
                method = c0210eO.A01;
                A0U = C0122Wf.A0U(cls, c0210eO.A00);
            }
            return (T) method.invoke(null, A0U);
        } catch (Exception e) {
            StringBuilder A0N = AnonymousClass00.A0N("Unable to invoke no-args constructor for ");
            A0N.append(this.A03);
            throw new RuntimeException(AnonymousClass00.A0G(". Registering an InstanceCreator with Gson for this type may fix this problem.", A0N), e);
        }
    }
}
