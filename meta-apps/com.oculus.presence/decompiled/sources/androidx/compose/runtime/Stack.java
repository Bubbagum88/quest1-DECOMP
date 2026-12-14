package androidx.compose.runtime;

import X.AnonymousClass000;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public final class Stack {
    public final ArrayList backing = AnonymousClass000.A0v();

    public final void clear() {
        this.backing.clear();
    }

    public final int getSize() {
        return this.backing.size();
    }

    public final boolean isEmpty() {
        return this.backing.isEmpty();
    }

    public final boolean isNotEmpty() {
        return !this.backing.isEmpty();
    }

    public final Object peek(int i) {
        return this.backing.get(i);
    }

    public final Object pop() {
        return this.backing.remove(r1.size() - 1);
    }

    public final boolean push(Object obj) {
        return this.backing.add(obj);
    }

    public final Object[] toArray() {
        ArrayList arrayList = this.backing;
        int size = arrayList.size();
        Object[] objArr = new Object[size];
        for (int i = 0; i < size; i++) {
            objArr[i] = arrayList.get(i);
        }
        return objArr;
    }

    public final Object peek() {
        return this.backing.get(r1.size() - 1);
    }
}
