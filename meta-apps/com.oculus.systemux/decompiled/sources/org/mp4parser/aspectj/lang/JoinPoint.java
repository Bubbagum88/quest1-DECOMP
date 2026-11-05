package org.mp4parser.aspectj.lang;

/* loaded from: classes2.dex */
public interface JoinPoint {

    public interface StaticPart {
        String toString();
    }

    Object getTarget();
}
