package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\n\u0018\u00002\u00020\u0001B\u0013\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\u0002\u0010\u0005J\u0010\u0010\u000f\u001a\u00020\u00072\u0006\u0010\u0010\u001a\u00020\u0004H\u0016R\u001b\u0010\u0006\u001a\u00020\u00078BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\n\u0010\u000b\u001a\u0004\b\b\u0010\tR\u001b\u0010\f\u001a\u00020\u00078BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u000e\u0010\u000b\u001a\u0004\b\r\u0010\tR\u0014\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0011"}, d2 = {"Lcom/facebook/fresco/vito/nativecode/NativeCircularBitmapRounding;", "Lcom/facebook/fresco/vito/core/impl/ImagePipelineUtilsImpl$CircularBitmapRounding;", "useFastNativeRounding", "Lcom/facebook/common/internal/Supplier;", "", "(Lcom/facebook/common/internal/Supplier;)V", "circularImageDecodeOptions", "Lcom/facebook/imagepipeline/common/ImageDecodeOptions;", "getCircularImageDecodeOptions", "()Lcom/facebook/imagepipeline/common/ImageDecodeOptions;", "circularImageDecodeOptions$delegate", "Lkotlin/Lazy;", "circularImageDecodeOptionsAntiAliased", "getCircularImageDecodeOptionsAntiAliased", "circularImageDecodeOptionsAntiAliased$delegate", "getDecodeOptions", "antiAliased", "fbandroid.libraries.fresco.vito.nativecode.src.main.java.com.facebook.fresco.vito.nativecode.nativecode"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2vf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC13522vf {

    @NotNull
    public final C0Nr<Boolean> A00;

    @NotNull
    public final Lazy A01 = new SynchronizedLazyImpl(new C2vZ(this));

    @NotNull
    public final Lazy A02 = new SynchronizedLazyImpl(new C2vY(this));

    default InterfaceC13522vf(@NotNull C0Nr<Boolean> c0Nr) {
        this.A00 = c0Nr;
    }
}
