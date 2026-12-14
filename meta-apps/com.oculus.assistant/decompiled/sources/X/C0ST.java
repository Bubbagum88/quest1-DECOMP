package X;

import java.util.function.BiConsumer;

/* renamed from: X.0ST, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0ST implements BiConsumer {
    @Override // java.util.function.BiConsumer
    public final /* bridge */ /* synthetic */ void accept(Object obj, Object obj2) {
        HandlerC05810f1 handlerC05810f1 = (HandlerC05810f1) obj2;
        C02940Rv.A08(obj, handlerC05810f1);
        handlerC05810f1.post(new C0UV(handlerC05810f1));
        C03050Tk.A00.remove(obj);
    }
}
