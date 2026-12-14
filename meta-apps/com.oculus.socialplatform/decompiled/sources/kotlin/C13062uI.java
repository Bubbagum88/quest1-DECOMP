package kotlin;

import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2uI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13062uI implements InterfaceC13192uW<C12342sa> {
    public final InterfaceC13242ue<C12342sa>[] A00;

    public static boolean A00(AbstractC12272sP abstractC12272sP, C13092uL c13092uL, C13062uI c13062uI, int i) {
        C13212ub c13212ub = c13092uL.A07.A06;
        while (true) {
            InterfaceC13242ue<C12342sa>[] interfaceC13242ueArr = c13062uI.A00;
            if (i >= interfaceC13242ueArr.length) {
                return false;
            }
            if (interfaceC13242ueArr[i].A1d(c13212ub)) {
                if (i == -1) {
                    return false;
                }
                interfaceC13242ueArr[i].A7W(new C13112uN(abstractC12272sP, c13092uL, c13062uI, i), c13092uL);
                return true;
            }
            i++;
        }
    }

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(Consumer<C12342sa> consumer, ProducerContext producerContext) {
        if (producerContext.A07.A06 == null || !A00(consumer, producerContext, this, 0)) {
            consumer.A05(null, 1);
        }
    }

    public C13062uI(InterfaceC13242ue<C12342sa>... interfaceC13242ueArr) {
        this.A00 = interfaceC13242ueArr;
        int length = interfaceC13242ueArr.length;
        if (0 >= length) {
            throw new IndexOutOfBoundsException(C0No.A00("%s (%s) must be less than size (%s)", C1Gd.A1a("index", 0, length)));
        }
    }
}
