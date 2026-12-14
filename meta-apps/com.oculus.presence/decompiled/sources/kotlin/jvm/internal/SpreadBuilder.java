package kotlin.jvm.internal;

import X.AnonymousClass000;
import X.AnonymousClass003;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;

/* loaded from: classes.dex */
public class SpreadBuilder {
    public final ArrayList list;

    public void add(Object obj) {
        this.list.add(obj);
    }

    public void addSpread(Object obj) {
        if (obj != null) {
            if (obj instanceof Object[]) {
                Object[] objArr = (Object[]) obj;
                int length = objArr.length;
                if (length > 0) {
                    ArrayList arrayList = this.list;
                    arrayList.ensureCapacity(arrayList.size() + length);
                    Collections.addAll(this.list, objArr);
                    return;
                }
                return;
            }
            if (obj instanceof Collection) {
                this.list.addAll((Collection) obj);
                return;
            }
            if (obj instanceof Iterable) {
                Iterator it = ((Iterable) obj).iterator();
                while (it.hasNext()) {
                    this.list.add(it.next());
                }
                return;
            }
            if (!(obj instanceof Iterator)) {
                throw AnonymousClass003.A0W(AnonymousClass000.A0j(obj.getClass(), AnonymousClass000.A0o("Don't know how to spread ")));
            }
            Iterator it2 = (Iterator) obj;
            while (it2.hasNext()) {
                this.list.add(it2.next());
            }
        }
    }

    public int size() {
        return this.list.size();
    }

    public Object[] toArray(Object[] objArr) {
        return this.list.toArray(objArr);
    }

    public SpreadBuilder(int i) {
        this.list = AnonymousClass000.A0w(i);
    }
}
