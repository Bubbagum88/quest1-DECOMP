package kotlin;

import android.util.Pair;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.2uQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C13142uQ<T> extends AbstractC12272sP<T> {
    public final /* synthetic */ C13122uO A00;

    public C13142uQ(C13122uO c13122uO) {
        this.A00 = c13122uO;
    }

    @Override // kotlin.AbstractC12272sP
    public final void A07(float f) {
        try {
            C47B.A00();
            C13122uO c13122uO = this.A00;
            synchronized (c13122uO) {
                try {
                    if (c13122uO.A03 == this) {
                        c13122uO.A00 = f;
                        Iterator<Pair<Consumer<T>, ProducerContext>> it = c13122uO.A06.iterator();
                        while (it.hasNext()) {
                            Pair<Consumer<T>, ProducerContext> next = it.next();
                            synchronized (next) {
                                try {
                                    ((AbstractC12272sP) next.first).A04(f);
                                } finally {
                                }
                            }
                        }
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
        } finally {
            C47B.A00();
        }
    }
}
