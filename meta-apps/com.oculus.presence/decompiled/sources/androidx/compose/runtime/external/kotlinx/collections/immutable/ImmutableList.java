package androidx.compose.runtime.external.kotlinx.collections.immutable;

import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.ListImplementation;
import java.util.List;
import kotlin.collections.AbstractList;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public interface ImmutableList<E> extends List<E>, ImmutableCollection<E>, KMappedMarker {

    /* renamed from: androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableList$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static ImmutableList $default$subList(ImmutableList immutableList, int i, int i2) {
            return new SubList(immutableList, i, i2);
        }
    }

    public final class SubList<E> extends AbstractList<E> implements ImmutableList<E> {
        public int _size;
        public final int fromIndex;
        public final ImmutableList source;
        public final int toIndex;

        public SubList(ImmutableList immutableList, int i, int i2) {
            Intrinsics.A03(immutableList, 1);
            this.source = immutableList;
            this.fromIndex = i;
            this.toIndex = i2;
            ListImplementation.checkRangeIndexes$runtime_release(i, i2, immutableList.size());
            this._size = this.toIndex - this.fromIndex;
        }

        @Override // kotlin.collections.AbstractList, java.util.List
        public Object get(int i) {
            ListImplementation.checkElementIndex$runtime_release(i, this._size);
            return this.source.get(this.fromIndex + i);
        }

        @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
        public int getSize() {
            return this._size;
        }

        @Override // kotlin.collections.AbstractList, java.util.List, androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableList
        public ImmutableList subList(int i, int i2) {
            ListImplementation.checkRangeIndexes$runtime_release(i, i2, this._size);
            ImmutableList immutableList = this.source;
            int i3 = this.fromIndex;
            return new SubList(immutableList, i + i3, i3 + i2);
        }
    }

    @Override // java.util.List
    ImmutableList subList(int i, int i2);
}
