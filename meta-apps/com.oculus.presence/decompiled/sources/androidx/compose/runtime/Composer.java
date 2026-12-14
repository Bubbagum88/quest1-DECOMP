package androidx.compose.runtime;

import androidx.compose.runtime.tooling.CompositionData;
import java.util.List;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public interface Composer {
    public static final Companion Companion = Companion.$$INSTANCE;

    public final class Companion {
        public static final /* synthetic */ Companion $$INSTANCE = new Companion();
        public static final Object Empty = new Object() { // from class: androidx.compose.runtime.Composer$Companion$Empty$1
            public String toString() {
                return "Empty";
            }
        };

        public final void setTracer(CompositionTracer compositionTracer) {
            Intrinsics.A03(compositionTracer, 0);
            ComposerKt.compositionTracer = compositionTracer;
        }

        public final Object getEmpty() {
            return Empty;
        }
    }

    void apply(Object obj, Function2 function2);

    CompositionContext buildContext();

    boolean changed(byte b);

    boolean changed(char c);

    boolean changed(double d);

    boolean changed(float f);

    boolean changed(int i);

    boolean changed(long j);

    boolean changed(Object obj);

    boolean changed(short s);

    boolean changed(boolean z);

    void collectParameterInformation();

    Object consume(CompositionLocal compositionLocal);

    void createNode(Function0 function0);

    void deactivateToEndGroup(boolean z);

    void disableReusing();

    void enableReusing();

    void endDefaults();

    void endMovableGroup();

    void endNode();

    void endProviders();

    void endReplaceableGroup();

    ScopeUpdateScope endRestartGroup();

    void endReusableGroup();

    Applier getApplier();

    CoroutineContext getApplyCoroutineContext();

    ControlledComposition getComposition();

    CompositionData getCompositionData();

    int getCompoundKeyHash();

    boolean getDefaultsInvalid();

    boolean getInserting();

    RecomposeScope getRecomposeScope();

    Object getRecomposeScopeIdentity();

    boolean getSkipping();

    void insertMovableContent(MovableContent movableContent, Object obj);

    void insertMovableContentReferences(List list);

    Object joinKey(Object obj, Object obj2);

    void recordSideEffect(Function0 function0);

    void recordUsed(RecomposeScope recomposeScope);

    Object rememberedValue();

    void skipCurrentGroup();

    void skipToGroupEnd();

    void sourceInformation(String str);

    void sourceInformationMarkerEnd();

    void sourceInformationMarkerStart(int i, String str);

    void startDefaults();

    void startMovableGroup(int i, Object obj);

    void startNode();

    void startProviders(ProvidedValue[] providedValueArr);

    void startReplaceableGroup(int i);

    Composer startRestartGroup(int i);

    void startReusableGroup(int i, Object obj);

    void startReusableNode();

    void updateRememberedValue(Object obj);

    void useNode();

    /* renamed from: androidx.compose.runtime.Composer$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static /* synthetic */ void getApplier$annotations() {
        }

        public static /* synthetic */ void getApplyCoroutineContext$annotations() {
        }

        public static /* synthetic */ void getCompoundKeyHash$annotations() {
        }

        public static /* synthetic */ void getDefaultsInvalid$annotations() {
        }

        public static /* synthetic */ void getInserting$annotations() {
        }

        public static /* synthetic */ void getRecomposeScope$annotations() {
        }

        public static /* synthetic */ void getRecomposeScopeIdentity$annotations() {
        }

        public static /* synthetic */ void getSkipping$annotations() {
        }
    }
}
