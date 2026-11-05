package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.Random;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001b\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\b\u0003*\u0001\b\b\u0000\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002R\u0014\u0010\u0003\u001a\u00020\u00048VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006R\u0010\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0004\n\u0002\u0010\t¨\u0006\n"}, d2 = {"Lkotlin/random/FallbackThreadLocalRandom;", "Lkotlin/random/AbstractPlatformRandom;", "()V", "impl", "Ljava/util/Random;", "getImpl", "()Ljava/util/Random;", "implStorage", "kotlin/random/FallbackThreadLocalRandom$implStorage$1", "Lkotlin/random/FallbackThreadLocalRandom$implStorage$1;", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.06f, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06f extends AbstractC01260Bo {

    @NotNull
    public final C03990df A00 = new ThreadLocal<Random>() { // from class: X.0df
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Random initialValue() {
            return new Random();
        }
    };

    @Override // kotlin.AbstractC01260Bo
    @NotNull
    public final Random A01() {
        Random random = get();
        C03900dT.A03(random);
        return random;
    }
}
