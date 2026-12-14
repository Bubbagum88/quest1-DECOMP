package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import java.lang.reflect.Modifier;
import java.util.ArrayList;

/* renamed from: X.0Dn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01440Dn {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public CharSequence A07;
    public CharSequence A08;

    @Nullable
    public String A09;
    public ArrayList<C01430Dm> A0A;
    public ArrayList<String> A0B;
    public ArrayList<String> A0C;
    public boolean A0D;
    public boolean A0E;
    public final C0vU A0F;
    public final ClassLoader A0G;

    public AbstractC01440Dn(@NonNull C0vU c0vU, @Nullable ClassLoader classLoader) {
        this.A0A = AnonymousClass001.A0m();
        this.A0E = false;
        this.A0F = c0vU;
        this.A0G = classLoader;
    }

    public void A00(Fragment fragment, String str, @Nullable int i, int i2) {
        String A0C;
        Class<?> cls = fragment.getClass();
        int modifiers = cls.getModifiers();
        if (!cls.isAnonymousClass() && Modifier.isPublic(modifiers) && (!cls.isMemberClass() || Modifier.isStatic(modifiers))) {
            if (str != null) {
                String str2 = fragment.A0Q;
                if (str2 == null || str.equals(str2)) {
                    fragment.A0Q = str;
                } else {
                    StringBuilder A0h = AnonymousClass001.A0h(fragment, "Can't change tag of fragment ");
                    A0h.append(": was ");
                    A0h.append(fragment.A0Q);
                    A0h.append(" now ");
                    A0C = AnonymousClass001.A0Z(str, A0h);
                }
            }
            if (i != 0) {
                if (i == -1) {
                    StringBuilder A0h2 = AnonymousClass001.A0h(fragment, "Can't add fragment ");
                    A0h2.append(" with tag ");
                    A0h2.append(str);
                    throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" to container view with no id", A0h2));
                }
                int i3 = fragment.A03;
                if (i3 == 0 || i3 == i) {
                    fragment.A03 = i;
                    fragment.A02 = i;
                } else {
                    StringBuilder A0h3 = AnonymousClass001.A0h(fragment, "Can't change container ID of fragment ");
                    A0h3.append(": was ");
                    A0h3.append(fragment.A03);
                    A0C = AnonymousClass001.A0a(" now ", A0h3, i);
                }
            }
            C01430Dm c01430Dm = new C01430Dm(fragment, i2);
            this.A0A.add(c01430Dm);
            c01430Dm.A01 = this.A02;
            c01430Dm.A02 = this.A03;
            c01430Dm.A03 = this.A04;
            c01430Dm.A04 = this.A05;
            return;
        }
        A0C = C03K.A0C("Fragment ", cls.getCanonicalName(), " must be a public static class to be  properly recreated from instance state.");
        throw AnonymousClass001.A0N(A0C);
    }

    @java.lang.Deprecated
    public AbstractC01440Dn() {
        this.A0A = AnonymousClass001.A0m();
        this.A0E = false;
        this.A0F = null;
        this.A0G = null;
    }
}
