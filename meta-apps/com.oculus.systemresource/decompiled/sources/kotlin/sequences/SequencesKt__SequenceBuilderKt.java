package kotlin.sequences;

import java.util.Iterator;
import kotlin.BuilderInference;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.EmptyCoroutineContext;
import kotlin.coroutines.jvm.internal.BaseContinuationImpl;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.RestrictedContinuationImpl;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX INFO: Access modifiers changed from: package-private */
/* compiled from: SequenceBuilder.kt */
@Metadata(xs = "kotlin/sequences/SequencesKt")
/* loaded from: classes.dex */
public class SequencesKt__SequenceBuilderKt {
    @SinceKotlin(version = "1.3")
    @NotNull
    public static final <T> Sequence<T> sequence(@BuilderInference @NotNull final Function2<? super SequenceScope<? super T>, ? super Continuation<? super Unit>, ? extends Object> block) {
        Intrinsics.checkNotNullParameter(block, "block");
        return new Sequence<T>() { // from class: kotlin.sequences.SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.sequences.Sequence
            @NotNull
            public final Iterator<T> iterator() {
                ContinuationImpl continuationImpl;
                Function2 block2 = Function2.this;
                Intrinsics.checkNotNullParameter(block2, "block");
                SequenceBuilderIterator sequenceBuilderIterator = new SequenceBuilderIterator();
                SequenceBuilderIterator completion = sequenceBuilderIterator;
                Intrinsics.checkNotNullParameter(block2, "<this>");
                Intrinsics.checkNotNullParameter(completion, "completion");
                Intrinsics.checkNotNullParameter(completion, "completion");
                if (block2 instanceof BaseContinuationImpl) {
                    continuationImpl = ((BaseContinuationImpl) block2).create(sequenceBuilderIterator, completion);
                } else {
                    CoroutineContext context = completion.getContext();
                    if (context == EmptyCoroutineContext.INSTANCE) {
                        continuationImpl = new RestrictedContinuationImpl(completion, block2, sequenceBuilderIterator) { // from class: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$3
                            final /* synthetic */ Object $receiver$inlined;
                            final /* synthetic */ Function2 $this_createCoroutineUnintercepted$inlined;
                            private int label;

                            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                            {
                                super(completion);
                                this.$this_createCoroutineUnintercepted$inlined = block2;
                                this.$receiver$inlined = sequenceBuilderIterator;
                                Intrinsics.checkNotNull(completion, "null cannot be cast to non-null type kotlin.coroutines.Continuation<kotlin.Any?>");
                            }

                            @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
                            @Nullable
                            protected final Object invokeSuspend(@NotNull Object obj) {
                                int i = this.label;
                                if (i != 0) {
                                    if (i == 1) {
                                        this.label = 2;
                                        LazyKt__LazyJVMKt.throwOnFailure(obj);
                                        return obj;
                                    }
                                    throw new IllegalStateException("This coroutine had already completed".toString());
                                }
                                this.label = 1;
                                LazyKt__LazyJVMKt.throwOnFailure(obj);
                                Intrinsics.checkNotNull(this.$this_createCoroutineUnintercepted$inlined, "null cannot be cast to non-null type kotlin.Function2<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1>, kotlin.Any?>");
                                return ((Function2) TypeIntrinsics.beforeCheckcastToFunctionOfArity$1fb5a060(this.$this_createCoroutineUnintercepted$inlined)).invoke(this.$receiver$inlined, this);
                            }
                        };
                    } else {
                        continuationImpl = new ContinuationImpl(completion, context, block2, sequenceBuilderIterator) { // from class: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$4
                            final /* synthetic */ Object $receiver$inlined;
                            final /* synthetic */ Function2 $this_createCoroutineUnintercepted$inlined;
                            private int label;

                            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                            {
                                super(completion, context);
                                this.$this_createCoroutineUnintercepted$inlined = block2;
                                this.$receiver$inlined = sequenceBuilderIterator;
                                Intrinsics.checkNotNull(completion, "null cannot be cast to non-null type kotlin.coroutines.Continuation<kotlin.Any?>");
                            }

                            @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
                            @Nullable
                            protected final Object invokeSuspend(@NotNull Object obj) {
                                int i = this.label;
                                if (i != 0) {
                                    if (i == 1) {
                                        this.label = 2;
                                        LazyKt__LazyJVMKt.throwOnFailure(obj);
                                        return obj;
                                    }
                                    throw new IllegalStateException("This coroutine had already completed".toString());
                                }
                                this.label = 1;
                                LazyKt__LazyJVMKt.throwOnFailure(obj);
                                Intrinsics.checkNotNull(this.$this_createCoroutineUnintercepted$inlined, "null cannot be cast to non-null type kotlin.Function2<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1>, kotlin.Any?>");
                                return ((Function2) TypeIntrinsics.beforeCheckcastToFunctionOfArity$1fb5a060(this.$this_createCoroutineUnintercepted$inlined)).invoke(this.$receiver$inlined, this);
                            }
                        };
                    }
                }
                sequenceBuilderIterator.setNextStep(continuationImpl);
                return sequenceBuilderIterator;
            }
        };
    }
}
