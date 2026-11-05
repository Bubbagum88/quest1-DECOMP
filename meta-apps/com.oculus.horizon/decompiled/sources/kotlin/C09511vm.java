package kotlin;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.LinkedList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09511vm {
    public long A00;
    public final LinkedList<String> A01 = C08540qd.A0s();

    @Nullable
    public final synchronized String A00() {
        String string;
        string = null;
        LinkedList<String> linkedList = this.A01;
        if (!linkedList.isEmpty()) {
            long j = this.A00;
            StringBuilder sbA0b = AnonymousClass000.A0b();
            Iterator<String> it = linkedList.iterator();
            while (it.hasNext()) {
                sbA0b.append(AnonymousClass000.A0Z(it));
                sbA0b.append(",");
            }
            sbA0b.append(j);
            string = sbA0b.toString();
            linkedList.clear();
            this.A00 = 0L;
        }
        return string;
    }

    public final synchronized void A01(String str) {
        this.A00 = System.nanoTime();
        LinkedList<String> linkedList = this.A01;
        linkedList.addLast(str);
        if (linkedList.size() > 40) {
            linkedList.removeFirst();
        }
    }
}
