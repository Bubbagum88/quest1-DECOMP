package kotlin.collections.builders;

import X.C00170Hu;
import java.io.Externalizable;
import java.io.InvalidObjectException;
import java.io.ObjectInput;
import java.io.ObjectOutput;
import java.util.Collection;
import java.util.Iterator;
import kotlin.collections.CollectionsKt__CollectionsJVMKt;
import kotlin.collections.EmptyList;
import kotlin.collections.SetsKt__SetsJVMKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class SerializedCollection implements Externalizable {
    public static final Companion Companion = new Companion();
    public static final long serialVersionUID = 0;
    public static final int tagList = 0;
    public static final int tagSet = 1;
    public Collection collection;
    public final int tag;

    public SerializedCollection(Collection collection, int i) {
        Intrinsics.A03(collection, 1);
        this.collection = collection;
        this.tag = i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v8, types: [java.util.Set, kotlin.collections.builders.SetBuilder] */
    @Override // java.io.Externalizable
    public void readExternal(ObjectInput objectInput) {
        ListBuilder listBuilder;
        Intrinsics.A03(objectInput, 0);
        byte readByte = objectInput.readByte();
        int i = readByte & 1;
        if ((readByte & (-2)) != 0) {
            throw new InvalidObjectException(C00170Hu.A06("Unsupported flags value: ", readByte, '.'));
        }
        int readInt = objectInput.readInt();
        if (readInt < 0) {
            throw new InvalidObjectException(C00170Hu.A06("Illegal size value: ", readInt, '.'));
        }
        int i2 = 0;
        if (i == 0) {
            ListBuilder listBuilder2 = new ListBuilder(readInt);
            while (i2 < readInt) {
                listBuilder2.add(objectInput.readObject());
                i2++;
            }
            CollectionsKt__CollectionsJVMKt.build(listBuilder2);
            listBuilder = listBuilder2;
        } else {
            if (i != 1) {
                throw new InvalidObjectException(C00170Hu.A06("Unsupported collection type tag: ", i, '.'));
            }
            ?? setBuilder = new SetBuilder(readInt);
            while (i2 < readInt) {
                setBuilder.add(objectInput.readObject());
                i2++;
            }
            SetsKt__SetsJVMKt.build(setBuilder);
            listBuilder = setBuilder;
        }
        this.collection = listBuilder;
    }

    @Override // java.io.Externalizable
    public void writeExternal(ObjectOutput objectOutput) {
        Intrinsics.A03(objectOutput, 0);
        objectOutput.writeByte(this.tag);
        objectOutput.writeInt(this.collection.size());
        Iterator it = this.collection.iterator();
        while (it.hasNext()) {
            objectOutput.writeObject(it.next());
        }
    }

    private final Object readResolve() {
        return this.collection;
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public SerializedCollection() {
        this(EmptyList.INSTANCE, 0);
    }
}
