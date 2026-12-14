package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import java.lang.reflect.Modifier;
import java.util.ArrayList;

/* loaded from: classes.dex */
public abstract class DG {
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
    public ArrayList<DF> A0A;
    public ArrayList<String> A0B;
    public ArrayList<String> A0C;
    public boolean A0D;
    public boolean A0E;
    public final L6 A0F;
    public final ClassLoader A0G;

    public DG(@NonNull L6 l6, @Nullable ClassLoader classLoader) {
        this.A0A = AnonymousClass00.A0P();
        this.A0E = false;
        this.A0F = l6;
        this.A0G = classLoader;
    }

    public void A00(Fragment fragment, String str, @Nullable int i, int i2) {
        String A04;
        Class<?> cls = fragment.getClass();
        int modifiers = cls.getModifiers();
        if (!cls.isAnonymousClass() && Modifier.isPublic(modifiers) && (!cls.isMemberClass() || Modifier.isStatic(modifiers))) {
            if (str != null) {
                String str2 = fragment.A0O;
                if (str2 == null || str.equals(str2)) {
                    fragment.A0O = str;
                } else {
                    StringBuilder A0L = AnonymousClass00.A0L(fragment, "Can't change tag of fragment ");
                    A0L.append(": was ");
                    A0L.append(fragment.A0O);
                    A0L.append(" now ");
                    A04 = AnonymousClass00.A0G(str, A0L);
                }
            }
            if (i != 0) {
                if (i == -1) {
                    StringBuilder A0L2 = AnonymousClass00.A0L(fragment, "Can't add fragment ");
                    A0L2.append(" with tag ");
                    A0L2.append(str);
                    throw AnonymousClass00.A08(AnonymousClass00.A0G(" to container view with no id", A0L2));
                }
                int i3 = fragment.A03;
                if (i3 == 0 || i3 == i) {
                    fragment.A03 = i;
                    fragment.A02 = i;
                } else {
                    StringBuilder A0L3 = AnonymousClass00.A0L(fragment, "Can't change container ID of fragment ");
                    A0L3.append(": was ");
                    A0L3.append(fragment.A03);
                    A0L3.append(" now ");
                    A0L3.append(i);
                    A04 = A0L3.toString();
                }
            }
            DF df = new DF(fragment, i2);
            this.A0A.add(df);
            df.A01 = this.A02;
            df.A02 = this.A03;
            df.A03 = this.A04;
            df.A04 = this.A05;
            return;
        }
        A04 = C0Z.A04("Fragment ", cls.getCanonicalName(), " must be a public static class to be  properly recreated from instance state.");
        throw AnonymousClass00.A0A(A04);
    }

    @java.lang.Deprecated
    public DG() {
        this.A0A = AnonymousClass00.A0P();
        this.A0E = false;
        this.A0F = null;
        this.A0G = null;
    }
}
