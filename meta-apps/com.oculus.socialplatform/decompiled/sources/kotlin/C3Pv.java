package kotlin;

import android.text.Editable;
import android.text.TextWatcher;
import android.util.Pair;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Stream;

/* renamed from: X.3Pv, reason: invalid class name */
/* loaded from: classes2.dex */
public class C3Pv implements TextWatcher {
    public final /* synthetic */ C3Pu A00;

    @Override // android.text.TextWatcher
    public final void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
    }

    public C3Pv(C3Pu c3Pu) {
        this.A00 = c3Pu;
    }

    @Override // android.text.TextWatcher
    public final void afterTextChanged(Editable editable) {
        C3Pu c3Pu = this.A00;
        C3Pu.A00(editable, c3Pu, c3Pu.A05);
    }

    @Override // android.text.TextWatcher
    public final void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
        Function<String, Void> function;
        C3Pu c3Pu = this.A00;
        if (c3Pu.A09) {
            return;
        }
        C3Q7 c3q7 = c3Pu.A01;
        Binding binding = c3Pu.A0A;
        Editable text = binding.getText();
        Object obj = c3q7.A00;
        int spanStart = text.getSpanStart(obj);
        Editable text2 = binding.getText();
        int spanStart2 = text2.getSpanStart(obj);
        CharSequence charSequence2 = text2;
        if (spanStart2 != -1) {
            charSequence2 = text2.subSequence(0, spanStart2);
        }
        Integer num = i2 < i3 ? i + i3 == charSequence2.length() ? AnonymousClass004.A05 : AnonymousClass004.A06 : i2 > i3 ? AnonymousClass004.A01 : AnonymousClass004.A00;
        c3Pu.A05 = num;
        if (!num.equals(AnonymousClass004.A05)) {
            C3Py c3Py = c3Pu.A02;
            c3Py.A05 = Collections.EMPTY_LIST;
            c3Py.A03 = "";
            c3Py.A02 = Double.valueOf(0.0d);
            c3Py.A06 = null;
            return;
        }
        char charAt = charSequence2.charAt(charSequence2.length() - 1);
        if (spanStart == -1) {
            if (charAt == ' ') {
                C3Py c3Py2 = c3Pu.A02;
                int i4 = c3Py2.A00;
                boolean z = true;
                int i5 = i4 > 0 ? i4 - 1 : 0;
                c3Py2.A00 = i5;
                if (!c3Py2.A09 && i5 != 0) {
                    z = false;
                }
                c3Py2.A09 = z;
            }
        } else if (spanStart != -1 && charAt != charSequence.charAt(spanStart)) {
            String valueOf = String.valueOf(charSequence2);
            C3Py c3Py3 = c3Pu.A02;
            if (valueOf.contains(c3Py3.A03) && (function = c3Py3.A07) != null) {
                function.apply("typeahead_match");
            }
            if (c3Py3.A03.startsWith(valueOf)) {
                return;
            } else {
                c3Py3.A00();
            }
        }
        C3Py c3Py4 = c3Pu.A02;
        final C3Q5 c3q5 = new C3Q5(c3Py4);
        if (spanStart == -1 || charAt != charSequence.charAt(spanStart)) {
            String charSequence3 = charSequence2.toString();
            long j = c3q5.A00;
            C3Py c3Py5 = c3q5.A01;
            if (j >= c3Py5.A01) {
                c3Py5.A04 = charSequence3;
                Stream<String> stream = c3Py5.A05.stream();
                final String str = c3Py5.A04;
                c3Py5.A05 = AnonymousClass001.A0v(stream.filter(new Predicate() { // from class: X.3Q9
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj2) {
                        return ((String) obj2).startsWith(str);
                    }
                }));
                c3Py5.A03 = "";
                c3Py5.A01 = j;
            }
            C10232au c10232au = c3Pu.A03;
            String str2 = c3Py4.A04;
            C2PO.A0K(str2, 0);
            c10232au.A02 = str2;
            C10232au c10232au2 = c3Pu.A03;
            String str3 = C3Pu.A0C;
            C2PO.A0K(str3, 0);
            c10232au2.A01 = str3;
            c3Pu.A07.apply(c3Pu.A03).thenAcceptAsync(new Consumer() { // from class: X.3Px
                @Override // java.util.function.Consumer
                public final void accept(Object obj2) {
                    C3Pv c3Pv = C3Pv.this;
                    final C3Q5 c3q52 = c3q5;
                    Pair pair = (Pair) obj2;
                    List list = (List) pair.first;
                    Map<String, Double> map = (Map) pair.second;
                    long j2 = c3q52.A00;
                    C3Py c3Py6 = c3q52.A01;
                    if (j2 >= c3Py6.A01) {
                        c3Py6.A05 = AnonymousClass001.A0v(list.stream().limit(5L).map(new Function() { // from class: X.3Q2
                            @Override // java.util.function.Function
                            public final Object apply(Object obj3) {
                                return C03K.A05(C3Q5.this.A01.A04, (String) obj3);
                            }
                        }));
                        c3Py6.A06 = map;
                        c3Py6.A01 = j2;
                    }
                    C3Pu c3Pu2 = c3Pv.A00;
                    C3Pu.A00(c3Pu2.A0A.getText(), c3Pu2, c3Pu2.A05);
                }
            }, c3Pu.A06);
        }
    }
}
