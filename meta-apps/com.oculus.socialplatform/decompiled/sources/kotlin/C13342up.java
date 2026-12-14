package kotlin;

import com.facebook.common.time.RealtimeSinceBootClock;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0000\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\u0012\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\b\b\u0086\b\u0018\u00002\u00020\u0001B;\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\b\u0010\n\u001a\u0004\u0018\u00010\u0001\u0012\b\u0010\u000b\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\fJ\t\u0010$\u001a\u00020\u0003HÆ\u0003J\u000b\u0010%\u001a\u0004\u0018\u00010\u0005HÆ\u0003J\t\u0010&\u001a\u00020\u0007HÆ\u0003J\t\u0010'\u001a\u00020\tHÆ\u0003J\u000b\u0010(\u001a\u0004\u0018\u00010\u0001HÆ\u0003J\u000b\u0010)\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u0010\u0010*\u001a\u00020+2\u0006\u0010,\u001a\u00020-H\u0016JK\u0010.\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\b\u001a\u00020\t2\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u00012\n\b\u0002\u0010\u000b\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010/\u001a\u00020+2\b\u00100\u001a\u0004\u0018\u00010\u000eHÖ\u0003J\b\u00101\u001a\u00020\u0003H\u0016J\b\u00102\u001a\u00020\u0014H\u0016J\b\u00103\u001a\u00020+H\u0016J\t\u00104\u001a\u00020\u0003HÖ\u0001R\u001c\u0010\r\u001a\u0004\u0018\u00010\u000eX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000f\u0010\u0010\"\u0004\b\u0011\u0010\u0012R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\b\u001a\u00020\t¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016R\u0011\u0010\u0017\u001a\u00020\u0018¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u001aR\u0013\u0010\n\u001a\u0004\u0018\u00010\u0001¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u001cR\u0013\u0010\u000b\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u001d\u0010\u001eR\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u001f\u0010 R\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b!\u0010\"R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b#\u0010\u001e¨\u00065"}, d2 = {"Lcom/facebook/imagepipeline/cache/BitmapMemoryCacheKey;", "Lcom/facebook/cache/common/CacheKey;", "sourceString", "", "resizeOptions", "Lcom/facebook/imagepipeline/common/ResizeOptions;", "rotationOptions", "Lcom/facebook/imagepipeline/common/RotationOptions;", "imageDecodeOptions", "Lcom/facebook/imagepipeline/common/ImageDecodeOptions;", "postprocessorCacheKey", "postprocessorName", "(Ljava/lang/String;Lcom/facebook/imagepipeline/common/ResizeOptions;Lcom/facebook/imagepipeline/common/RotationOptions;Lcom/facebook/imagepipeline/common/ImageDecodeOptions;Lcom/facebook/cache/common/CacheKey;Ljava/lang/String;)V", "callerContext", "", "getCallerContext", "()Ljava/lang/Object;", "setCallerContext", "(Ljava/lang/Object;)V", "hash", "", "getImageDecodeOptions", "()Lcom/facebook/imagepipeline/common/ImageDecodeOptions;", "inBitmapCacheSince", "", "getInBitmapCacheSince", "()J", "getPostprocessorCacheKey", "()Lcom/facebook/cache/common/CacheKey;", "getPostprocessorName", "()Ljava/lang/String;", "getResizeOptions", "()Lcom/facebook/imagepipeline/common/ResizeOptions;", "getRotationOptions", "()Lcom/facebook/imagepipeline/common/RotationOptions;", "getSourceString", "component1", "component2", "component3", "component4", "component5", "component6", "containsUri", "", "uri", "Landroid/net/Uri;", "copy", "equals", "other", "getUriString", "hashCode", "isResourceIdForDebugging", "toString", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2up, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* data */ class C13342up implements C2UC {

    @Nullable
    public Object A00;
    public final int A01;

    @NotNull
    public final C13172uT A02;

    @Nullable
    public final C13212ub A03;

    @NotNull
    public final C1xD A04;

    @NotNull
    public final String A05;

    public C13342up(@NotNull C13172uT c13172uT, @Nullable C13212ub c13212ub, @NotNull C1xD c1xD, @NotNull String str) {
        C2PO.A0K(str, 1);
        C2PO.A0P(c1xD, c13172uT);
        this.A05 = str;
        this.A03 = c13212ub;
        this.A04 = c1xD;
        this.A02 = c13172uT;
        Integer valueOf = Integer.valueOf(str.hashCode());
        Integer valueOf2 = Integer.valueOf(c13212ub != null ? c13212ub.hashCode() : 0);
        Integer valueOf3 = Integer.valueOf(c1xD.hashCode());
        int hashCode = valueOf == null ? 0 : valueOf.hashCode();
        this.A01 = (((((((hashCode + 31) * 31) + (valueOf2 == null ? 0 : valueOf2.hashCode())) * 31) + (valueOf3 == null ? 0 : valueOf3.hashCode())) * 31) + c13172uT.hashCode()) * 31 * 31;
        RealtimeSinceBootClock.A00.now();
    }

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof C13342up) {
                C13342up c13342up = (C13342up) other;
                if (!C2PO.A0Y(this.A05, c13342up.A05) || !C2PO.A0Y(this.A03, c13342up.A03) || !C2PO.A0Y(this.A04, c13342up.A04) || !C2PO.A0Y(this.A02, c13342up.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    @Override // kotlin.C2UC
    @NotNull
    /* renamed from: A4e, reason: from getter */
    public final String getA05() {
        return this.A05;
    }

    /* renamed from: hashCode, reason: from getter */
    public final int getA01() {
        return this.A01;
    }

    @NotNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("BitmapMemoryCacheKey(sourceString=");
        A0j.append(this.A05);
        A0j.append(", resizeOptions=");
        A0j.append(this.A03);
        A0j.append(", rotationOptions=");
        A0j.append(this.A04);
        A0j.append(", imageDecodeOptions=");
        A0j.append(this.A02);
        A0j.append(", postprocessorCacheKey=");
        A0j.append((Object) null);
        A0j.append(", postprocessorName=");
        A0j.append((String) null);
        return C1Gc.A0x(A0j);
    }
}
