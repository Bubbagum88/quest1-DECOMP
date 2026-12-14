package oculus.internal.functional;

import java.util.HashSet;
import java.util.Optional;
import java.util.Set;
import java.util.function.BiConsumer;
import java.util.function.BinaryOperator;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Supplier;
import java.util.stream.Collector;
import oculus.internal.functional.Try;

/* loaded from: classes.dex */
public final class Try<V> {
    private final Optional<Exception> _failure;
    private final Optional<V> _success;

    @FunctionalInterface
    public interface F0<R> {
        R get() throws Exception;
    }

    @FunctionalInterface
    public interface F1<Y, R> {
        R get(Y y) throws Exception;
    }

    /* synthetic */ Try(Optional optional, Optional optional2, AnonymousClass1 anonymousClass1) {
        this(optional, optional2);
    }

    public static <T> Try<T> Try(F0<T> f0) {
        try {
            return success(f0.get());
        } catch (Exception e) {
            return fail(e);
        }
    }

    public static <T, A, R> Collector<Try<T>, ?, Try<R>> fold(Collector<? super T, A, ? extends R> collector) {
        Supplier<A> supplier = collector.supplier();
        BiConsumer<A, ? super T> accumulator = collector.accumulator();
        BinaryOperator<A> combiner = collector.combiner();
        Function<A, ? extends R> finisher = collector.finisher();
        HashSet hashSet = new HashSet();
        hashSet.addAll(collector.characteristics());
        hashSet.remove(Collector.Characteristics.IDENTITY_FINISH);
        return new AnonymousClass1(supplier, accumulator, combiner, finisher, hashSet);
    }

    /* JADX INFO: Add missing generic type declarations: [A, R, T] */
    /* renamed from: oculus.internal.functional.Try$1, reason: invalid class name */
    class AnonymousClass1<A, R, T> implements Collector<Try<T>, Accumulator<A>, Try<R>> {
        final /* synthetic */ Set val$characteristics;
        final /* synthetic */ BiConsumer val$downstreamAccumulator;
        final /* synthetic */ BinaryOperator val$downstreamCombiner;
        final /* synthetic */ Function val$downstreamFinisher;
        final /* synthetic */ Supplier val$downstreamSupplier;

        AnonymousClass1(Supplier supplier, BiConsumer biConsumer, BinaryOperator binaryOperator, Function function, Set set) {
            this.val$downstreamSupplier = supplier;
            this.val$downstreamAccumulator = biConsumer;
            this.val$downstreamCombiner = binaryOperator;
            this.val$downstreamFinisher = function;
            this.val$characteristics = set;
        }

        @Override // java.util.stream.Collector
        public Supplier<Accumulator<A>> supplier() {
            final Supplier supplier = this.val$downstreamSupplier;
            return new Supplier() { // from class: oculus.internal.functional.-$$Lambda$Try$1$oFfDBQZDWRlHWjAb_3GFomH1-vA
                @Override // java.util.function.Supplier
                public final Object get() {
                    Try.Accumulator success;
                    success = Try.Accumulator.success(supplier.get());
                    return success;
                }
            };
        }

        @Override // java.util.stream.Collector
        public BiConsumer<Accumulator<A>, Try<T>> accumulator() {
            final BiConsumer biConsumer = this.val$downstreamAccumulator;
            return new BiConsumer() { // from class: oculus.internal.functional.-$$Lambda$Try$1$CCQdwokJPaLeldfA3-G43_n-WdE
                @Override // java.util.function.BiConsumer
                public final void accept(Object obj, Object obj2) {
                    ((Try.Accumulator) obj).accept((Try) obj2, biConsumer);
                }
            };
        }

        @Override // java.util.stream.Collector
        public BinaryOperator<Accumulator<A>> combiner() {
            final BinaryOperator binaryOperator = this.val$downstreamCombiner;
            return new BinaryOperator() { // from class: oculus.internal.functional.-$$Lambda$Try$1$f2q24sR9721uW0vZgaduAETinns
                @Override // java.util.function.BiFunction
                public final Object apply(Object obj, Object obj2) {
                    Try.Accumulator join;
                    join = ((Try.Accumulator) obj).join((Try.Accumulator) obj2, binaryOperator);
                    return join;
                }
            };
        }

        @Override // java.util.stream.Collector
        public Function<Accumulator<A>, Try<R>> finisher() {
            final Function function = this.val$downstreamFinisher;
            return new Function() { // from class: oculus.internal.functional.-$$Lambda$Try$1$YGlH0V4vLEVekremuhYCGz3F3oE
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Try map;
                    map = ((Try.Accumulator) obj).toTry().map(function);
                    return map;
                }
            };
        }

        @Override // java.util.stream.Collector
        public Set<Collector.Characteristics> characteristics() {
            return this.val$characteristics;
        }
    }

    public static <T> Try<T> success(T t) {
        return new Try<>(Optional.empty(), Optional.of(t));
    }

    public static <T> Try<T> fail(Exception exc) {
        return new Try<>(Optional.of(exc), Optional.empty());
    }

    public boolean isFailure() {
        return this._failure.isPresent();
    }

    public boolean isSuccess() {
        return this._success.isPresent();
    }

    public V orElse(V v) {
        return this._success.orElse(v);
    }

    public V orElseGet(Supplier<? extends V> supplier) {
        return this._success.orElseGet(supplier);
    }

    public /* synthetic */ Exception lambda$orElseThrow$0$Try() {
        return this._failure.get();
    }

    public V orElseThrow() throws Exception {
        return this._success.orElseThrow(new Supplier() { // from class: oculus.internal.functional.-$$Lambda$Try$QpBkAORb9RrFE80u2kUil95iAS0
            @Override // java.util.function.Supplier
            public final Object get() {
                return Try.this.lambda$orElseThrow$0$Try();
            }
        });
    }

    static /* synthetic */ Try lambda$flatMap$1(Function function, Object obj) {
        return (Try) function.apply(obj);
    }

    public <X> Try<X> flatMap(final Function<? super V, Try<X>> function) {
        return (Try) this._success.map(new Function() { // from class: oculus.internal.functional.-$$Lambda$Try$CPaSDPgLe6GDuP_gsZDabpkgQP4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Try.lambda$flatMap$1(function, obj);
            }
        }).orElseGet(new Supplier() { // from class: oculus.internal.functional.-$$Lambda$Try$7dAqIpfRQ5p2ZlscB1kVltz4-MI
            @Override // java.util.function.Supplier
            public final Object get() {
                Try asFailure;
                asFailure = Try.this.asFailure();
                return asFailure;
            }
        });
    }

    public <X> Try<X> map(final Function<? super V, ? extends X> function) {
        return flatMap(new Function() { // from class: oculus.internal.functional.-$$Lambda$Try$yUvco3J1R7ioIMaqmxnZ30F2NGM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Try success;
                success = Try.success(function.apply(obj));
                return success;
            }
        });
    }

    public <X> Try<X> tryMap(final F1<? super V, ? extends X> f1) {
        return flatMap(new Function() { // from class: oculus.internal.functional.-$$Lambda$Try$Uk3DPPLGskljWg3hRpqu7TniOSQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Try Try;
                Try = Try.Try(new Try.F0() { // from class: oculus.internal.functional.-$$Lambda$Try$LYAiTtFcARsLSdCS1WmH-pUvqxM
                    @Override // oculus.internal.functional.Try.F0
                    public final Object get() {
                        Object obj2;
                        obj2 = Try.F1.this.get(obj);
                        return obj2;
                    }
                });
                return Try;
            }
        });
    }

    public Try<V> onSuccess(Consumer<V> consumer) {
        this._success.ifPresent(consumer);
        return this;
    }

    public Try<V> onFailure(Consumer<Exception> consumer) {
        this._failure.ifPresent(consumer);
        return this;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public <X> Try<X> asFailure() {
        return fail(this._failure.get());
    }

    private Try(Optional<Exception> optional, Optional<V> optional2) {
        this._failure = optional;
        this._success = optional2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    static class Accumulator<V> {
        private Optional<Exception> _failure;
        private Optional<V> _success;

        Accumulator(Optional<Exception> optional, Optional<V> optional2) {
            this._success = optional2;
            this._failure = optional;
        }

        public Try<V> toTry() {
            return new Try<>(this._failure, this._success, null);
        }

        public static <T> Accumulator<T> success(T t) {
            return new Accumulator<>(Optional.empty(), Optional.of(t));
        }

        public static <T> Accumulator<T> fail(Exception exc) {
            return new Accumulator<>(Optional.of(exc), Optional.empty());
        }

        static /* synthetic */ Accumulator lambda$flatMap$0(Function function, Object obj) {
            return (Accumulator) function.apply(obj);
        }

        /* JADX INFO: Access modifiers changed from: package-private */
        public <X> Accumulator<X> flatMap(final Function<? super V, Accumulator<X>> function) {
            return (Accumulator) this._success.map(new Function() { // from class: oculus.internal.functional.-$$Lambda$Try$Accumulator$XOowzfg2bvo1jTDxm2qSr2oM1tw
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return Try.Accumulator.lambda$flatMap$0(function, obj);
                }
            }).orElseGet(new Supplier() { // from class: oculus.internal.functional.-$$Lambda$Try$Accumulator$PePuQKz-wDQIesONL4m7uu9kRA4
                @Override // java.util.function.Supplier
                public final Object get() {
                    return Try.Accumulator.this.lambda$flatMap$1$Try$Accumulator();
                }
            });
        }

        public /* synthetic */ Accumulator lambda$flatMap$1$Try$Accumulator() {
            return fail(this._failure.get());
        }

        /* JADX INFO: Access modifiers changed from: package-private */
        public Accumulator<V> join(final Accumulator<V> accumulator, final BinaryOperator<V> binaryOperator) {
            return (Accumulator<V>) flatMap(new Function() { // from class: oculus.internal.functional.-$$Lambda$Try$Accumulator$26obkF9_x-srVfm6D7r0leZ00Mc
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Try.Accumulator flatMap;
                    flatMap = Try.Accumulator.this.flatMap(new Function() { // from class: oculus.internal.functional.-$$Lambda$Try$Accumulator$O7LctecrXuXLsrNhfzTOTAaM6Dk
                        @Override // java.util.function.Function
                        public final Object apply(Object obj2) {
                            Try.Accumulator success;
                            success = Try.Accumulator.success(r1.apply(obj, obj2));
                            return success;
                        }
                    });
                    return flatMap;
                }
            });
        }

        /* JADX INFO: Access modifiers changed from: package-private */
        public <X> void accept(Try<X> r2, BiConsumer<V, ? super X> biConsumer) {
            if (!this._failure.isPresent()) {
                if (!r2.isFailure()) {
                    biConsumer.accept(this._success.get(), ((Try) r2)._success.get());
                } else {
                    this._success = Optional.empty();
                    this._failure = Optional.of((Exception) ((Try) r2)._failure.get());
                }
            }
        }
    }
}
