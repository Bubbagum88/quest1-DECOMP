package kotlin;

import java.util.Arrays;
import java.util.Stack;

/* renamed from: X.2Y8, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Y8 {
    public final Stack<C2Y7> A00 = new Stack<>();

    public static void A00(C2Y7 c2y7, C2Y8 c2y8) {
        if (c2y7 instanceof C2Y6) {
            C2Y6 c2y6 = (C2Y6) c2y7;
            if (c2y6.A02 < C2Y6.A06[c2y6.A03]) {
                A00(c2y6.A04, c2y8);
                A00(c2y6.A05, c2y8);
                return;
            }
        }
        int iA02 = c2y7.A02();
        int[] iArr = C2Y6.A06;
        int iBinarySearch = Arrays.binarySearch(iArr, iA02);
        if (iBinarySearch < 0) {
            iBinarySearch = (-(iBinarySearch + 1)) - 1;
        }
        int i = iArr[iBinarySearch + 1];
        Stack<C2Y7> stack = c2y8.A00;
        if (stack.isEmpty() || stack.peek().A02() >= i) {
            stack.push(c2y7);
            return;
        }
        int i2 = iArr[iBinarySearch];
        C2Y7 c2y7Pop = stack.pop();
        while (!stack.isEmpty() && stack.peek().A02() < i2) {
            c2y7Pop = new C2Y6(stack.pop(), c2y7Pop);
        }
        C2Y6 c2y62 = new C2Y6(c2y7Pop, c2y7);
        while (!stack.isEmpty()) {
            int iBinarySearch2 = Arrays.binarySearch(iArr, c2y62.A02);
            if (iBinarySearch2 < 0) {
                iBinarySearch2 = (-(iBinarySearch2 + 1)) - 1;
            }
            if (stack.peek().A02() >= iArr[iBinarySearch2 + 1]) {
                break;
            } else {
                c2y62 = new C2Y6(stack.pop(), c2y62);
            }
        }
        stack.push(c2y62);
    }
}
