package androidx.compose.runtime;

import java.util.Set;

/* loaded from: classes2.dex */
public interface DerivedState extends State {
    Object getCurrentValue();

    Set getDependencies();
}
