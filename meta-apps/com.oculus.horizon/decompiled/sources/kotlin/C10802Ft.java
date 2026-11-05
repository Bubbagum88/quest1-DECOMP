package kotlin;

import android.content.ContentResolver;
import android.content.Context;
import android.content.res.AssetManager;
import android.content.res.Resources;
import androidx.annotation.RequiresApi;
import com.facebook.cache.common.CacheKey;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.common.references.CloseableReference;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedHashSet;
import java.util.concurrent.Executor;
import org.jetbrains.annotations.NotNull;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Ft, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10802Ft {
    public ContentResolver A00;
    public AssetManager A01;
    public Resources A02;
    public final InterfaceC02320Pd A03;
    public final AbstractC11082He A04;
    public final C2FT A07;
    public final C2FT A08;
    public final C2HS A09;
    public final C2FW<CacheKey, CloseableImage> A0A;
    public final C2FW<CacheKey, PooledByteBuffer> A0B;
    public final C2Hb A0C;
    public final C21z A0D;
    public final C2H7 A0E;
    public final C11102Hg A0F;
    public final C2FS A0G;
    public final boolean A0H;
    public final C102328g<CacheKey> A06 = new Object() { // from class: X.28g

        @NotNull
        public final LinkedHashSet<E> A00 = new LinkedHashSet<>(20);
    };
    public final C102328g<CacheKey> A05 = new Object() { // from class: X.28g

        @NotNull
        public final LinkedHashSet<E> A00 = new LinkedHashSet<>(20);
    };

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2Gj] */
    @RequiresApi(29)
    public final C10952Gj A00() {
        final Executor executor = this.A0D.A00;
        final ContentResolver contentResolver = this.A00;
        return new C1u8<CloseableReference<CloseableImage>>(contentResolver, executor) { // from class: X.2Gj
            public final ContentResolver A00;
            public final Executor A01;

            {
                this.A01 = executor;
                this.A00 = contentResolver;
            }
        };
    }

    /* JADX WARN: Type inference failed for: r0v6, types: [X.28g, X.28g<com.facebook.cache.common.CacheKey>] */
    /* JADX WARN: Type inference failed for: r0v7, types: [X.28g, X.28g<com.facebook.cache.common.CacheKey>] */
    public C10802Ft(Context context, InterfaceC02320Pd interfaceC02320Pd, AbstractC11082He abstractC11082He, C2FT c2ft, C2FT c2ft2, C2HS c2hs, C2FW c2fw, C2FW c2fw2, C2Hb c2Hb, C21z c21z, C2H7 c2h7, C11102Hg c11102Hg, C2FS c2fs, boolean z) {
        this.A00 = context.getApplicationContext().getContentResolver();
        this.A02 = context.getApplicationContext().getResources();
        this.A01 = context.getApplicationContext().getAssets();
        this.A03 = interfaceC02320Pd;
        this.A0E = c2h7;
        this.A0F = c11102Hg;
        this.A0H = z;
        this.A0D = c21z;
        this.A0G = c2fs;
        this.A0A = c2fw;
        this.A0B = c2fw2;
        this.A07 = c2ft;
        this.A08 = c2ft2;
        this.A09 = c2hs;
        this.A04 = abstractC11082He;
        this.A0C = c2Hb;
    }
}
