package kotlin.random;

import java.io.Serializable;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import kotlin.internal.PlatformImplementationsKt;
import org.jetbrains.annotations.NotNull;

@SinceKotlin(version = "1.3")
@Metadata
/* loaded from: classes.dex */
public abstract class Random {

    @NotNull
    public static final Default Default = new Default();

    @NotNull
    public static final Random defaultRandom = PlatformImplementationsKt.IMPLEMENTATIONS.defaultPlatformRandom();

    public abstract int nextBits(int i);

    public abstract int nextInt();

    @Metadata
    public static final class Default extends Random implements Serializable {

        @Metadata
        public static final class Serialized implements Serializable {

            @NotNull
            public static final Serialized INSTANCE = new Serialized();

            private final Object readResolve() {
                return Random.Default;
            }
        }

        @Override // kotlin.random.Random
        public int nextBits(int i) {
            return Random.defaultRandom.nextBits(i);
        }

        @Override // kotlin.random.Random
        public int nextInt() {
            return Random.defaultRandom.nextInt();
        }

        private final Object writeReplace() {
            return Serialized.INSTANCE;
        }
    }
}
