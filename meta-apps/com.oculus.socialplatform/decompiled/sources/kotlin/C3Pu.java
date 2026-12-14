package kotlin;

import android.annotation.TargetApi;
import android.text.Editable;
import android.text.TextWatcher;
import android.util.Pair;
import android.widget.EditText;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messenger.views.ComposeText;
import com.oculus.panelapp.messenger.views.composer.AssistantSmartComposeController;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.Executor;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.C3Pt;

@TargetApi(26)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.3Pu, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C3Pu<Binding extends EditText & C3Pt> {
    public static Boolean A0B = C1Gc.A0h();
    public static String A0C = C2Ii.A01();
    public AssistantSmartComposeController.AssistantSmartComposeFeatureStatus A04;
    public Executor A06;
    public Function<C10232au, CompletableFuture<Pair<List<String>, Map<String, Double>>>> A07;

    @Nullable
    public Function<Boolean, Void> A08;
    public final Binding A0A;

    @Nullable
    public TextWatcher A00 = null;
    public C3Py A02 = new C3Py();
    public C3Q7 A01 = new C3Q7();
    public boolean A09 = false;
    public Integer A05 = AnonymousClass004.A00;
    public C10232au A03 = new C10232au();

    public static void A00(Editable editable, C3Pu c3Pu, Integer num) {
        int spanStart;
        String str;
        Function<String, Void> function;
        if (c3Pu.A09) {
            return;
        }
        c3Pu.A09 = true;
        C3Q7 c3q7 = c3Pu.A01;
        C3Py c3Py = c3Pu.A02;
        Binding binding = c3Pu.A0A;
        if (!AnonymousClass004.A04.equals(num)) {
            Object obj = c3q7.A00;
            spanStart = editable.getSpanStart(obj);
            int length = editable.length();
            if (spanStart != -1) {
                length = editable.length();
            } else {
                spanStart = length;
            }
            if (num.equals(AnonymousClass004.A05) && c3Py.A09) {
                final String charSequence = editable.subSequence(0, spanStart).toString();
                final int length2 = charSequence.length();
                String str2 = c3Py.A03;
                str = "";
                if (str2.isEmpty() || !str2.startsWith(charSequence)) {
                    String A0s = C1Gd.A0s("", C1Gd.A0y(new Predicate() { // from class: X.3QA
                        @Override // java.util.function.Predicate
                        public final boolean test(Object obj2) {
                            return ((String) obj2).startsWith(charSequence);
                        }
                    }, c3Py.A05.stream()));
                    c3Py.A03 = A0s;
                    if (A0s.startsWith(charSequence) && A0s.length() > length2 && c3Py.A06 != null && c3Py.A08 != null) {
                        c3Py.A02 = c3Py.A06.getOrDefault(A0s.substring(length2), Double.valueOf(0.0d));
                        c3Py.A08.apply(true);
                    }
                    str = C1Gd.A0s("", C1Gd.A0y(new Predicate() { // from class: X.3QB
                        @Override // java.util.function.Predicate
                        public final boolean test(Object obj2) {
                            return ((String) obj2).startsWith(charSequence);
                        }
                    }, c3Py.A05.stream()).map(new Function() { // from class: X.3Q8
                        @Override // java.util.function.Function
                        public final Object apply(Object obj2) {
                            return ((String) obj2).substring(length2);
                        }
                    }));
                } else if (!str2.substring(length2).isEmpty() || (function = c3Py.A07) == null) {
                    str = c3Py.A03.substring(length2);
                } else {
                    function.apply("typing_match");
                }
            } else {
                str = "";
            }
            editable.replace(spanStart, length, str, 0, str.length());
            if (!str.isEmpty()) {
                editable.setSpan(obj, spanStart, editable.length(), 33);
            }
            c3Pu.A09 = false;
        }
        Object obj2 = c3q7.A00;
        if (editable.getSpanStart(obj2) == -1) {
            throw AnonymousClass001.A0N("Cannot find suggestion to accept");
        }
        editable.removeSpan(obj2);
        spanStart = editable.length();
        binding.setSelection(spanStart);
        c3Pu.A09 = false;
    }

    public final void A01() {
        Binding binding = this.A0A;
        A00(binding.getText(), this, AnonymousClass004.A00);
        TextWatcher textWatcher = this.A00;
        if (textWatcher != null) {
            binding.removeTextChangedListener(textWatcher);
        }
        ((ComposeText) binding).mSelectionListener = null;
        this.A00 = null;
        this.A03 = new C10232au();
    }

    /* JADX WARN: Incorrect types in method signature: (TBinding;Ljava/util/function/Function<LX/2au;Ljava/util/concurrent/CompletableFuture<Landroid/util/Pair<Ljava/util/List<Ljava/lang/String;>;Ljava/util/Map<Ljava/lang/String;Ljava/lang/Double;>;>;>;>;Ljava/util/concurrent/Executor;Lcom/facebook/assistant/sdk/app/smartcomms/composer/SmartComposeController$FeatureStatusAndLoggingCallbacks;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C3Pu(EditText editText, AssistantSmartComposeController.AssistantSmartComposeFeatureStatus assistantSmartComposeFeatureStatus, Executor executor, Function function) {
        this.A0A = editText;
        this.A07 = function;
        this.A04 = assistantSmartComposeFeatureStatus;
        this.A06 = executor;
        C3Py c3Py = this.A02;
        c3Py.A07 = new Function() { // from class: X.3Q0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C3Pu c3Pu = C3Pu.this;
                c3Pu.A04.onMatchSuggestion(C3Pu.A0C, c3Pu.A02.A02, (String) obj);
                return null;
            }
        };
        c3Py.A08 = new Function() { // from class: X.3Pz
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C3Pu c3Pu = C3Pu.this;
                c3Pu.A04.onSuggestion(C3Pu.A0C, c3Pu.A02.A02);
                return null;
            }
        };
    }
}
