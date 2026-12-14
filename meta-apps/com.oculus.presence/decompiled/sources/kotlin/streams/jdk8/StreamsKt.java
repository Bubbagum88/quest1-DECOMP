package kotlin.streams.jdk8;

import java.util.Iterator;
import java.util.List;
import java.util.Spliterator;
import java.util.Spliterators;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import java.util.stream.DoubleStream;
import java.util.stream.IntStream;
import java.util.stream.LongStream;
import java.util.stream.Stream;
import java.util.stream.StreamSupport;
import kotlin.collections.ArraysKt___ArraysJvmKt$asList$3;
import kotlin.collections.ArraysKt___ArraysJvmKt$asList$4;
import kotlin.collections.ArraysKt___ArraysJvmKt$asList$6;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;

/* loaded from: classes2.dex */
public final class StreamsKt {
    public static final Sequence asSequence(final DoubleStream doubleStream) {
        Intrinsics.A03(doubleStream, 0);
        return new Sequence() { // from class: kotlin.streams.jdk8.StreamsKt$asSequence$$inlined$Sequence$4
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                Iterator<Double> it = doubleStream.iterator();
                Intrinsics.A01(it);
                return it;
            }
        };
    }

    public static final Stream asStream(final Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        Stream stream = StreamSupport.stream(new Supplier() { // from class: kotlin.streams.jdk8.-$$Lambda$StreamsKt$7hjPCf-9iWv3sg2jx3mvjtvJkRA
            @Override // java.util.function.Supplier
            public final Object get() {
                return StreamsKt.asStream$lambda$4(Sequence.this);
            }
        }, 16, false);
        Intrinsics.A01(stream);
        return stream;
    }

    public static final Spliterator asStream$lambda$4(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return Spliterators.spliteratorUnknownSize(sequence.iterator(), 16);
    }

    public static final List toList(Stream stream) {
        Intrinsics.A03(stream, 0);
        Object collect = stream.collect(Collectors.toList());
        Intrinsics.A01(collect);
        return (List) collect;
    }

    public static final Sequence asSequence(final IntStream intStream) {
        Intrinsics.A03(intStream, 0);
        return new Sequence() { // from class: kotlin.streams.jdk8.StreamsKt$asSequence$$inlined$Sequence$2
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                Iterator<Integer> it = intStream.iterator();
                Intrinsics.A01(it);
                return it;
            }
        };
    }

    public static final List toList(DoubleStream doubleStream) {
        Intrinsics.A03(doubleStream, 0);
        double[] array = doubleStream.toArray();
        Intrinsics.A01(array);
        return new ArraysKt___ArraysJvmKt$asList$6(array);
    }

    public static final Sequence asSequence(final LongStream longStream) {
        Intrinsics.A03(longStream, 0);
        return new Sequence() { // from class: kotlin.streams.jdk8.StreamsKt$asSequence$$inlined$Sequence$3
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                Iterator<Long> it = longStream.iterator();
                Intrinsics.A01(it);
                return it;
            }
        };
    }

    public static final List toList(IntStream intStream) {
        Intrinsics.A03(intStream, 0);
        int[] array = intStream.toArray();
        Intrinsics.A01(array);
        return new ArraysKt___ArraysJvmKt$asList$3(array);
    }

    public static final Sequence asSequence(final Stream stream) {
        Intrinsics.A03(stream, 0);
        return new Sequence() { // from class: kotlin.streams.jdk8.StreamsKt$asSequence$$inlined$Sequence$1
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                Iterator it = stream.iterator();
                Intrinsics.A01(it);
                return it;
            }
        };
    }

    public static final List toList(LongStream longStream) {
        Intrinsics.A03(longStream, 0);
        long[] array = longStream.toArray();
        Intrinsics.A01(array);
        return new ArraysKt___ArraysJvmKt$asList$4(array);
    }
}
