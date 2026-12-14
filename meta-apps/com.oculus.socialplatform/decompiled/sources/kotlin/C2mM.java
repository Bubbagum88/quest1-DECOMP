package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Set;
import java.util.TreeMap;
import java.util.concurrent.Executor;
import kotlin.AbstractC10882mR;

/* renamed from: X.2mM, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2mM<T extends AbstractC10882mR> {
    public InterfaceC11512pP A01;
    public ArrayList<AbstractC10832lx> A02;
    public Executor A03;
    public boolean A04;
    public boolean A05;
    public Set<Integer> A07;
    public Executor A08;
    public final Context A09;
    public final Class<T> A0B;
    public final String A0C;
    public C2c6 A00 = C2c6.AUTOMATIC;
    public boolean A06 = true;
    public final C11442ou A0A = new C11442ou();

    @NonNull
    @SuppressLint({"RestrictedApi"})
    public final T A00() {
        String str;
        String A0C;
        String str2;
        Context context = this.A09;
        if (context != null) {
            Class<T> cls = this.A0B;
            if (cls != null) {
                Executor executor = this.A03;
                Executor executor2 = this.A08;
                if (executor == null) {
                    if (executor2 == null) {
                        executor2 = C0x3.A02;
                        this.A08 = executor2;
                    }
                    this.A03 = executor2;
                } else if (executor2 == null) {
                    this.A08 = executor;
                }
                InterfaceC11512pP interfaceC11512pP = this.A01;
                if (interfaceC11512pP == null) {
                    interfaceC11512pP = new InterfaceC11512pP() { // from class: X.2oS
                        @Override // kotlin.InterfaceC11512pP
                        @NonNull
                        public final InterfaceC11372ol A27(@NonNull C11412or c11412or) {
                            return new C2oe(c11412or.A00, c11412or.A01, c11412or.A02, false);
                        }
                    };
                }
                String str3 = this.A0C;
                C2mZ c2mZ = new C2mZ(context, this.A00.resolve(context), this.A0A, interfaceC11512pP, str3, this.A02, this.A03, this.A08, this.A05, this.A06, this.A04);
                String name = cls.getPackage().getName();
                String canonicalName = cls.getCanonicalName();
                boolean isEmpty = name.isEmpty();
                if (!isEmpty) {
                    canonicalName = C1Gf.A0I(name.length(), canonicalName);
                }
                String A05 = C03K.A05(canonicalName.replace('.', '_'), AbstractC10882mR.DB_IMPL_SUFFIX);
                if (isEmpty) {
                    A0C = A05;
                } else {
                    try {
                        A0C = C03K.A0C(name, ".", A05);
                    } catch (ClassNotFoundException unused) {
                        throw AnonymousClass002.A05(C03K.A0F("cannot find implementation for ", cls.getCanonicalName(), ". ", A05, " does not exist"));
                    } catch (IllegalAccessException unused2) {
                        str2 = "Cannot access the constructor";
                        throw AnonymousClass002.A05(C03K.A05(str2, cls.getCanonicalName()));
                    } catch (InstantiationException unused3) {
                        str2 = "Failed to create an instance of ";
                        throw AnonymousClass002.A05(C03K.A05(str2, cls.getCanonicalName()));
                    }
                }
                T t = (T) Class.forName(A0C, true, cls.getClassLoader()).newInstance();
                t.init(c2mZ);
                return t;
            }
            str = "Must provide an abstract class that extends RoomDatabase";
        } else {
            str = "Cannot provide null context for the database.";
        }
        throw AnonymousClass001.A0M(str);
    }

    /* JADX WARN: Incorrect return type in method signature: ([LX/2od;)LX/2mM<TT;>; */
    @NonNull
    public final void A01(@NonNull AbstractC11312od... migrations) {
        if (this.A07 == null) {
            this.A07 = AnonymousClass001.A0q();
        }
        for (AbstractC11312od abstractC11312od : migrations) {
            this.A07.add(Integer.valueOf(abstractC11312od.A01));
            this.A07.add(Integer.valueOf(abstractC11312od.A00));
        }
        C11442ou c11442ou = this.A0A;
        for (AbstractC11312od abstractC11312od2 : migrations) {
            int i = abstractC11312od2.A01;
            int i2 = abstractC11312od2.A00;
            HashMap<Integer, TreeMap<Integer, AbstractC11312od>> hashMap = c11442ou.A00;
            Integer valueOf = Integer.valueOf(i);
            TreeMap<Integer, AbstractC11312od> treeMap = hashMap.get(valueOf);
            if (treeMap == null) {
                treeMap = new TreeMap<>();
                hashMap.put(valueOf, treeMap);
            }
            Integer valueOf2 = Integer.valueOf(i2);
            AbstractC11312od abstractC11312od3 = treeMap.get(valueOf2);
            if (abstractC11312od3 != null) {
                Log.w("ROOM", AnonymousClass001.A0V(abstractC11312od2, " with ", AnonymousClass001.A0h(abstractC11312od3, "Overriding migration ")));
            }
            treeMap.put(valueOf2, abstractC11312od2);
        }
    }

    public C2mM(@NonNull Context context, @NonNull Class<T> klass, @Nullable String name) {
        this.A09 = context;
        this.A0B = klass;
        this.A0C = name;
    }
}
