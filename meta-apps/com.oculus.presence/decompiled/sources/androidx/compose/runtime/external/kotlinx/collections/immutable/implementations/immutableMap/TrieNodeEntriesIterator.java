package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap;

import java.util.Map;

/* loaded from: classes2.dex */
public final class TrieNodeEntriesIterator extends TrieNodeBaseIterator {
    @Override // java.util.Iterator
    public Map.Entry next() {
        int i = this.index + 2;
        this.index = i;
        Object[] objArr = this.buffer;
        return new MapEntry(objArr[i - 2], objArr[i - 1]);
    }
}
