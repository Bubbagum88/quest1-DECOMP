package com.google.common.base;

import X.AnonymousClass000;
import X.AnonymousClass002;
import com.google.common.base.Splitter;
import java.util.Iterator;

/* loaded from: classes.dex */
public abstract class AbstractIterator implements Iterator {
    public Object next;
    public State state = State.NOT_READY;

    public enum State {
        READY,
        NOT_READY,
        DONE,
        FAILED
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        String str;
        int i;
        State state = this.state;
        State state2 = State.FAILED;
        if (state == state2) {
            throw new IllegalStateException();
        }
        switch (state) {
            case READY:
                return true;
            case NOT_READY:
            default:
                this.state = state2;
                Splitter.SplittingIterator splittingIterator = (Splitter.SplittingIterator) this;
                int i2 = splittingIterator.offset;
                while (true) {
                    int i3 = splittingIterator.offset;
                    if (i3 != -1) {
                        Splitter.AnonymousClass1.C00051 c00051 = (Splitter.AnonymousClass1.C00051) splittingIterator;
                        int indexIn = Splitter.AnonymousClass1.this.val$separatorMatcher.indexIn(c00051.toSplit, i3);
                        if (indexIn == -1) {
                            indexIn = splittingIterator.toSplit.length();
                            splittingIterator.offset = -1;
                            i = -1;
                        } else {
                            i = indexIn + 1;
                            splittingIterator.offset = i;
                        }
                        if (i == i2) {
                            int i4 = i + 1;
                            splittingIterator.offset = i4;
                            if (i4 > splittingIterator.toSplit.length()) {
                                splittingIterator.offset = -1;
                            }
                        } else {
                            while (i2 < indexIn && splittingIterator.trimmer.matches(splittingIterator.toSplit.charAt(i2))) {
                                i2++;
                            }
                            while (indexIn > i2 && splittingIterator.trimmer.matches(splittingIterator.toSplit.charAt(indexIn - 1))) {
                                indexIn--;
                            }
                            int i5 = splittingIterator.limit;
                            if (i5 == 1) {
                                indexIn = splittingIterator.toSplit.length();
                                splittingIterator.offset = -1;
                                while (indexIn > i2) {
                                    int i6 = indexIn - 1;
                                    if (splittingIterator.trimmer.matches(splittingIterator.toSplit.charAt(i6))) {
                                        indexIn = i6;
                                    }
                                }
                            } else {
                                splittingIterator.limit = i5 - 1;
                            }
                            str = splittingIterator.toSplit.subSequence(i2, indexIn).toString();
                        }
                    } else {
                        splittingIterator.state = State.DONE;
                        str = null;
                    }
                }
                this.next = str;
                if (this.state == State.DONE) {
                    return false;
                }
                this.state = State.READY;
                return true;
            case DONE:
                return false;
        }
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (!hasNext()) {
            throw AnonymousClass000.A18();
        }
        this.state = State.NOT_READY;
        Object obj = this.next;
        this.next = null;
        return obj;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass002.A0u();
    }
}
