package androidx.constraintlayout.core;

import androidx.constraintlayout.core.Pools;

/* loaded from: classes.dex */
public final class Cache {
    Pools.Pool<ArrayRow> arrayRowPool;
    SolverVariable[] mIndexedVariables;
    Pools.Pool<SolverVariable> solverVariablePool;

    public Cache() {
        new Pools.SimplePool();
        this.arrayRowPool = new Pools.SimplePool();
        this.solverVariablePool = new Pools.SimplePool();
        this.mIndexedVariables = new SolverVariable[32];
    }
}
