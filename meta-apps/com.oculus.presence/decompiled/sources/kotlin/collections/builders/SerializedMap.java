package kotlin.collections.builders;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C00170Hu;
import java.io.Externalizable;
import java.io.InvalidObjectException;
import java.io.ObjectInput;
import java.io.ObjectOutput;
import java.util.Iterator;
import java.util.Map;
import kotlin.collections.MapsKt__MapsJVMKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class SerializedMap implements Externalizable {
    public static final Companion Companion = new Companion();
    public static final long serialVersionUID = 0;
    public Map map;

    public SerializedMap(Map map) {
        Intrinsics.A03(map, 1);
        this.map = map;
    }

    @Override // java.io.Externalizable
    public void readExternal(ObjectInput objectInput) {
        Intrinsics.A03(objectInput, 0);
        byte readByte = objectInput.readByte();
        if (readByte != 0) {
            throw new InvalidObjectException(AnonymousClass003.A0S(AnonymousClass000.A0n("Unsupported flags value: "), readByte));
        }
        int readInt = objectInput.readInt();
        if (readInt < 0) {
            throw new InvalidObjectException(C00170Hu.A06("Illegal size value: ", readInt, '.'));
        }
        MapBuilder mapBuilder = new MapBuilder(readInt);
        for (int i = 0; i < readInt; i++) {
            mapBuilder.put(objectInput.readObject(), objectInput.readObject());
        }
        MapsKt__MapsJVMKt.build(mapBuilder);
        this.map = mapBuilder;
    }

    @Override // java.io.Externalizable
    public void writeExternal(ObjectOutput objectOutput) {
        Intrinsics.A03(objectOutput, 0);
        objectOutput.writeByte(0);
        objectOutput.writeInt(this.map.size());
        Iterator A12 = AnonymousClass000.A12(this.map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            objectOutput.writeObject(A17.getKey());
            objectOutput.writeObject(A17.getValue());
        }
    }

    private final Object readResolve() {
        return this.map;
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public SerializedMap() {
        /*
            r2 = this;
            kotlin.collections.EmptyMap r1 = kotlin.collections.EmptyMap.INSTANCE
            java.lang.String r0 = "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>"
            kotlin.jvm.internal.Intrinsics.checkNotNull(r1, r0)
            r2.<init>(r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.builders.SerializedMap.<init>():void");
    }
}
