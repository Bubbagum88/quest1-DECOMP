package androidx.constraintlayout.core;

import androidx.constraintlayout.core.Pools;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class Cache {
    Pools.Pool<ArrayRow> optimizedArrayRowPool = new Pools.SimplePool(iWnnEngine.WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE);
    Pools.Pool<ArrayRow> arrayRowPool = new Pools.SimplePool(iWnnEngine.WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE);
    Pools.Pool<SolverVariable> solverVariablePool = new Pools.SimplePool(iWnnEngine.WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE);
    SolverVariable[] mIndexedVariables = new SolverVariable[32];
}
