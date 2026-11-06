package X;

import android.content.res.TypedArray;
import android.text.Editable;
import android.text.method.KeyListener;
import android.text.method.NumberKeyListener;
import android.util.AttributeSet;
import android.view.KeyEvent;
import android.view.View;
import android.widget.EditText;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.locks.ReadWriteLock;

/* renamed from: X.2Ds, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45252Ds {
    public final C12410gp A00;
    public final EditText A01;

    public C45252Ds(EditText editText) {
        this.A01 = editText;
        this.A00 = new C12410gp(editText);
    }

    public final KeyListener A00(final KeyListener keyListener) {
        boolean z = keyListener instanceof NumberKeyListener;
        if (!(!z) || (keyListener instanceof C2MH)) {
            return keyListener;
        }
        if (keyListener == null) {
            return null;
        }
        return !z ? new KeyListener(keyListener) { // from class: X.2MH
            public final KeyListener A00;

            {
                this.A00 = keyListener;
            }

            @Override // android.text.method.KeyListener
            public final void clearMetaKeyState(View view, Editable editable, int i) {
                this.A00.clearMetaKeyState(view, editable, i);
            }

            @Override // android.text.method.KeyListener
            public final int getInputType() {
                return this.A00.getInputType();
            }

            /* JADX WARN: Removed duplicated region for block: B:15:? A[RETURN, SYNTHETIC] */
            @Override // android.text.method.KeyListener
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final boolean onKeyDown(android.view.View r4, android.text.Editable r5, int r6, android.view.KeyEvent r7) {
                /*
                    r3 = this;
                    r2 = 67
                    r1 = 1
                    r0 = 0
                    if (r6 == r2) goto L1f
                    r0 = 112(0x70, float:1.57E-43)
                    if (r6 != r0) goto L15
                    boolean r0 = X.C45242Dr.A01(r5, r7, r1)
                Le:
                    if (r0 == 0) goto L15
                    android.text.method.MetaKeyKeyListener.adjustMetaAfterKeypress(r5)
                L13:
                    r0 = 1
                L14:
                    return r0
                L15:
                    android.text.method.KeyListener r0 = r3.A00
                    boolean r1 = r0.onKeyDown(r4, r5, r6, r7)
                    r0 = 0
                    if (r1 == 0) goto L14
                    goto L13
                L1f:
                    boolean r0 = X.C45242Dr.A01(r5, r7, r0)
                    goto Le
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C2MH.onKeyDown(android.view.View, android.text.Editable, int, android.view.KeyEvent):boolean");
            }

            @Override // android.text.method.KeyListener
            public final boolean onKeyOther(View view, Editable editable, KeyEvent keyEvent) {
                return this.A00.onKeyOther(view, editable, keyEvent);
            }

            @Override // android.text.method.KeyListener
            public final boolean onKeyUp(View view, Editable editable, int i, KeyEvent keyEvent) {
                return this.A00.onKeyUp(view, editable, i, keyEvent);
            }
        } : keyListener;
    }

    public final void A01(AttributeSet attributeSet, int i) {
        TypedArray typedArrayObtainStyledAttributes = this.A01.getContext().obtainStyledAttributes(attributeSet, C2IT.A08, i, 0);
        try {
            boolean z = typedArrayObtainStyledAttributes.hasValue(14) ? typedArrayObtainStyledAttributes.getBoolean(14, true) : true;
            typedArrayObtainStyledAttributes.recycle();
            A02(z);
        } catch (Throwable th) {
            typedArrayObtainStyledAttributes.recycle();
            throw th;
        }
    }

    public final void A02(boolean z) {
        C45322Dz c45322Dz = this.A00.A01;
        if (c45322Dz.A01 != z) {
            if (c45322Dz.A00 != null) {
                C45232Dq c45232DqA00 = C45232Dq.A00();
                AbstractC47652Qo abstractC47652Qo = c45322Dz.A00;
                if (abstractC47652Qo == null) {
                    throw new NullPointerException(String.valueOf("initCallback cannot be null"));
                }
                ReadWriteLock readWriteLock = c45232DqA00.A05;
                readWriteLock.writeLock().lock();
                try {
                    ArrayList arrayList = new ArrayList();
                    Set<C47422Pq> set = c45232DqA00.A04;
                    for (C47422Pq c47422Pq : set) {
                        if (c47422Pq.A00 == abstractC47652Qo) {
                            arrayList.add(c47422Pq);
                        }
                    }
                    Iterator it = arrayList.iterator();
                    while (it.hasNext()) {
                        set.remove((C47422Pq) it.next());
                    }
                } finally {
                    readWriteLock.writeLock().unlock();
                }
            }
            c45322Dz.A01 = z;
            if (z) {
                C45322Dz.A00(c45322Dz.A04, C45232Dq.A00().A01());
            }
        }
    }
}
