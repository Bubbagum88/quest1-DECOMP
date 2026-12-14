package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import androidx.compose.runtime.collection.IdentityArrayIntMap;
import androidx.compose.runtime.collection.IdentityArrayMap;
import androidx.compose.runtime.collection.IdentityArraySet;
import java.util.Collection;
import java.util.Iterator;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class RecomposeScopeImpl implements ScopeUpdateScope, RecomposeScope {
    public Anchor anchor;
    public Function2 block;
    public CompositionImpl composition;
    public int currentToken;
    public int flags;
    public IdentityArrayMap trackedDependencies;
    public IdentityArrayIntMap trackedInstances;

    public final void adoptedBy(CompositionImpl compositionImpl) {
        Intrinsics.A03(compositionImpl, 0);
        this.composition = compositionImpl;
    }

    public final void compose(Composer composer) {
        Intrinsics.A03(composer, 0);
        Function2 function2 = this.block;
        if (function2 != null) {
            function2.invoke(composer, 1);
            if (Unit.INSTANCE != null) {
                return;
            }
        }
        throw AnonymousClass000.A0Z("Invalid restart scope");
    }

    public final boolean isInvalidFor(IdentityArraySet identityArraySet) {
        IdentityArrayMap identityArrayMap;
        if (identityArraySet != null && (identityArrayMap = this.trackedDependencies) != null && AnonymousClass000.A1U(identityArraySet.size())) {
            if (!(identityArraySet instanceof Collection) || !identityArraySet.isEmpty()) {
                Iterator it = identityArraySet.iterator();
                while (it.hasNext()) {
                    Object next = it.next();
                    if ((next instanceof DerivedState) && Intrinsics.areEqual(identityArrayMap.get(next), ((DerivedState) next).getCurrentValue())) {
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final void recordRead(Object obj) {
        Intrinsics.A03(obj, 0);
        if (AnonymousClass000.A1S(this.flags & 32)) {
            return;
        }
        IdentityArrayIntMap identityArrayIntMap = this.trackedInstances;
        if (identityArrayIntMap == null) {
            identityArrayIntMap = new IdentityArrayIntMap();
            this.trackedInstances = identityArrayIntMap;
        }
        identityArrayIntMap.add(obj, this.currentToken);
        if (obj instanceof DerivedState) {
            IdentityArrayMap identityArrayMap = this.trackedDependencies;
            if (identityArrayMap == null) {
                identityArrayMap = new IdentityArrayMap(16);
                this.trackedDependencies = identityArrayMap;
            }
            identityArrayMap.set(obj, ((DerivedState) obj).getCurrentValue());
        }
    }

    public final void release() {
        this.composition = null;
        this.trackedInstances = null;
        this.trackedDependencies = null;
    }

    public final void scopeSkipped() {
        setSkipped(true);
    }

    @Override // androidx.compose.runtime.ScopeUpdateScope
    public void updateScope(Function2 function2) {
        Intrinsics.A03(function2, 0);
        this.block = function2;
    }

    private final boolean getRereading() {
        return AnonymousClass000.A1S(this.flags & 32);
    }

    private final void setRereading(boolean z) {
        int i = this.flags;
        int i2 = i & (-33);
        if (z) {
            i2 = i | 32;
        }
        this.flags = i2;
    }

    private final void setSkipped(boolean z) {
        int i = this.flags;
        int i2 = i & (-17);
        if (z) {
            i2 = i | 16;
        }
        this.flags = i2;
    }

    public final Function1 end(final int i) {
        final IdentityArrayIntMap identityArrayIntMap = this.trackedInstances;
        if (identityArrayIntMap == null || AnonymousClass000.A1S(this.flags & 16)) {
            return null;
        }
        int i2 = identityArrayIntMap.size;
        for (int i3 = 0; i3 < i2; i3++) {
            if (identityArrayIntMap.keys[i3] == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Any");
            }
            if (identityArrayIntMap.values[i3] != i) {
                return new Function1() { // from class: androidx.compose.runtime.RecomposeScopeImpl$end$1$2
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(1);
                    }

                    public final void invoke(Composition composition) {
                        DerivedState derivedState;
                        Intrinsics.A03(composition, 0);
                        RecomposeScopeImpl recomposeScopeImpl = RecomposeScopeImpl.this;
                        if (recomposeScopeImpl.currentToken == i && Intrinsics.areEqual(identityArrayIntMap, recomposeScopeImpl.trackedInstances) && (composition instanceof CompositionImpl)) {
                            IdentityArrayIntMap identityArrayIntMap2 = identityArrayIntMap;
                            int i4 = i;
                            RecomposeScopeImpl recomposeScopeImpl2 = RecomposeScopeImpl.this;
                            int i5 = identityArrayIntMap2.size;
                            int i6 = 0;
                            for (int i7 = 0; i7 < i5; i7++) {
                                Object obj = identityArrayIntMap2.keys[i7];
                                if (obj == null) {
                                    throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Any");
                                }
                                int i8 = identityArrayIntMap2.values[i7];
                                if (i8 != i4) {
                                    CompositionImpl compositionImpl = (CompositionImpl) composition;
                                    compositionImpl.removeObservation$runtime_release(obj, recomposeScopeImpl2);
                                    if ((obj instanceof DerivedState) && (derivedState = (DerivedState) obj) != null) {
                                        compositionImpl.removeDerivedStateObservation$runtime_release(derivedState);
                                        IdentityArrayMap identityArrayMap = recomposeScopeImpl2.trackedDependencies;
                                        if (identityArrayMap != null) {
                                            identityArrayMap.remove(derivedState);
                                            if (identityArrayMap.size == 0) {
                                                recomposeScopeImpl2.trackedDependencies = null;
                                            }
                                        }
                                    }
                                } else {
                                    if (i6 != i7) {
                                        identityArrayIntMap2.keys[i6] = obj;
                                        identityArrayIntMap2.values[i6] = i8;
                                    }
                                    i6++;
                                }
                            }
                            int i9 = identityArrayIntMap2.size;
                            for (int i10 = i6; i10 < i9; i10++) {
                                identityArrayIntMap2.keys[i10] = null;
                            }
                            identityArrayIntMap2.size = i6;
                            if (identityArrayIntMap.size == 0) {
                                RecomposeScopeImpl.this.trackedInstances = null;
                            }
                        }
                    }

                    @Override // kotlin.jvm.functions.Function1
                    public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                        invoke((Composition) obj);
                        return Unit.INSTANCE;
                    }
                };
            }
        }
        return null;
    }

    public final Anchor getAnchor() {
        return this.anchor;
    }

    public final boolean getCanRecompose() {
        return AnonymousClass000.A1X(this.block);
    }

    public final CompositionImpl getComposition() {
        return this.composition;
    }

    public final boolean getDefaultsInScope() {
        return AnonymousClass000.A1S(this.flags & 2);
    }

    public final boolean getDefaultsInvalid() {
        return AnonymousClass000.A1S(this.flags & 4);
    }

    public final boolean getRequiresRecompose() {
        return AnonymousClass000.A1S(this.flags & 8);
    }

    public final boolean getSkipped$runtime_release() {
        return AnonymousClass000.A1S(this.flags & 16);
    }

    public final boolean getUsed() {
        return (this.flags & 1) != 0;
    }

    public final boolean getValid() {
        Anchor anchor;
        return (this.composition == null || (anchor = this.anchor) == null || !anchor.getValid()) ? false : true;
    }

    @Override // androidx.compose.runtime.RecomposeScope
    public void invalidate() {
        CompositionImpl compositionImpl = this.composition;
        if (compositionImpl != null) {
            compositionImpl.invalidate(this, null);
        }
    }

    public final InvalidationResult invalidateForResult(Object obj) {
        InvalidationResult invalidate;
        CompositionImpl compositionImpl = this.composition;
        return (compositionImpl == null || (invalidate = compositionImpl.invalidate(this, obj)) == null) ? InvalidationResult.IGNORED : invalidate;
    }

    public final boolean isConditional() {
        return AnonymousClass000.A1X(this.trackedDependencies);
    }

    public final void rereadTrackedInstances() {
        IdentityArrayIntMap identityArrayIntMap;
        CompositionImpl compositionImpl = this.composition;
        if (compositionImpl == null || (identityArrayIntMap = this.trackedInstances) == null) {
            return;
        }
        setRereading(true);
        try {
            int i = identityArrayIntMap.size;
            for (int i2 = 0; i2 < i; i2++) {
                Object obj = identityArrayIntMap.keys[i2];
                if (obj == null) {
                    throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Any");
                }
                compositionImpl.recordReadOf(obj);
            }
        } finally {
            setRereading(false);
        }
    }

    public final void setDefaultsInScope(boolean z) {
        int i = this.flags;
        int i2 = i & (-3);
        if (z) {
            i2 = i | 2;
        }
        this.flags = i2;
    }

    public final void setDefaultsInvalid(boolean z) {
        int i = this.flags;
        int i2 = i & (-5);
        if (z) {
            i2 = i | 4;
        }
        this.flags = i2;
    }

    public final void setRequiresRecompose(boolean z) {
        int i = this.flags;
        int i2 = i & (-9);
        if (z) {
            i2 = i | 8;
        }
        this.flags = i2;
    }

    public final void setUsed(boolean z) {
        int i = this.flags;
        int i2 = i & (-2);
        if (z) {
            i2 = i | 1;
        }
        this.flags = i2;
    }

    public final void start(int i) {
        this.currentToken = i;
        setSkipped(false);
    }

    public RecomposeScopeImpl(CompositionImpl compositionImpl) {
        this.composition = compositionImpl;
    }

    public final void setAnchor(Anchor anchor) {
        this.anchor = anchor;
    }
}
