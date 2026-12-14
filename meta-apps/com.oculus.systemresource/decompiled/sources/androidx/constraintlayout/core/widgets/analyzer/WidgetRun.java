package androidx.constraintlayout.core.widgets.analyzer;

import androidx.constraintlayout.core.widgets.ConstraintAnchor;
import androidx.constraintlayout.core.widgets.ConstraintWidget;
import com.facebook.imagepipeline.producers.ProducerContext;

/* loaded from: classes.dex */
public abstract class WidgetRun implements ProducerContext {
    protected int dimensionBehavior$244891a3;
    public int matchConstraintsType;
    Grouping runGroup$70d3a160;
    ConstraintWidget widget;
    DimensionDependency dimension = new DimensionDependency(this);
    public int orientation = 0;
    boolean resolved = false;
    public DependencyNode start = new DependencyNode(this);
    public DependencyNode end = new DependencyNode(this);
    protected int mRunType$29849a46 = RunType.NONE$29849a46;

    abstract void apply();

    abstract void applyToWidget();

    abstract void clear();

    abstract void reset();

    abstract boolean supportsWrapComputation();

    @Override // com.facebook.imagepipeline.producers.ProducerContext
    public void update$132fed62$30672abe() {
    }

    public WidgetRun(ConstraintWidget constraintWidget) {
        this.widget = constraintWidget;
    }

    protected static DependencyNode getTarget(ConstraintAnchor constraintAnchor) {
        if (constraintAnchor.mTarget == null) {
            return null;
        }
        ConstraintWidget constraintWidget = constraintAnchor.mTarget.mOwner;
        int i = AnonymousClass1.$SwitchMap$androidx$constraintlayout$core$widgets$ConstraintAnchor$Type[constraintAnchor.mTarget.mType.ordinal()];
        if (i == 1) {
            return constraintWidget.horizontalRun.start;
        }
        if (i == 2) {
            return constraintWidget.horizontalRun.end;
        }
        if (i == 3) {
            return constraintWidget.verticalRun.start;
        }
        if (i == 4) {
            return constraintWidget.verticalRun.baseline;
        }
        if (i != 5) {
            return null;
        }
        return constraintWidget.verticalRun.end;
    }

    /* renamed from: androidx.constraintlayout.core.widgets.analyzer.WidgetRun$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$androidx$constraintlayout$core$widgets$ConstraintAnchor$Type = new int[ConstraintAnchor.Type.values().length];

        static {
            try {
                $SwitchMap$androidx$constraintlayout$core$widgets$ConstraintAnchor$Type[ConstraintAnchor.Type.LEFT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$androidx$constraintlayout$core$widgets$ConstraintAnchor$Type[ConstraintAnchor.Type.RIGHT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$androidx$constraintlayout$core$widgets$ConstraintAnchor$Type[ConstraintAnchor.Type.TOP.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$androidx$constraintlayout$core$widgets$ConstraintAnchor$Type[ConstraintAnchor.Type.BASELINE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$androidx$constraintlayout$core$widgets$ConstraintAnchor$Type[ConstraintAnchor.Type.BOTTOM.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    protected final void updateRunCenter$3636937b(ConstraintAnchor constraintAnchor, ConstraintAnchor constraintAnchor2, int i) {
        int i2;
        DependencyNode target = getTarget(constraintAnchor);
        DependencyNode target2 = getTarget(constraintAnchor2);
        if (target.resolved && target2.resolved) {
            int margin = target.value + constraintAnchor.getMargin();
            int margin2 = target2.value - constraintAnchor2.getMargin();
            int i3 = margin2 - margin;
            if (!this.dimension.resolved && this.dimensionBehavior$244891a3 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3) {
                int i4 = this.matchConstraintsType;
                if (i4 == 0) {
                    this.dimension.resolve(getLimitedDimension(i3, i));
                } else if (i4 == 1) {
                    this.dimension.resolve(Math.min(getLimitedDimension(this.dimension.wrapValue, i), i3));
                } else if (i4 != 2) {
                    if (i4 == 3 && (this.widget.horizontalRun.dimensionBehavior$244891a3 != ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 || this.widget.horizontalRun.matchConstraintsType != 3 || this.widget.verticalRun.dimensionBehavior$244891a3 != ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 || this.widget.verticalRun.matchConstraintsType != 3)) {
                        ConstraintWidget constraintWidget = this.widget;
                        if ((i == 0 ? constraintWidget.verticalRun : constraintWidget.horizontalRun).dimension.resolved) {
                            float f = this.widget.mDimensionRatio;
                            if (i == 1) {
                                i2 = (int) ((r3.dimension.value / f) + 0.5f);
                            } else {
                                i2 = (int) ((f * r3.dimension.value) + 0.5f);
                            }
                            this.dimension.resolve(i2);
                        }
                    }
                } else {
                    ConstraintWidget constraintWidget2 = this.widget.mParent;
                    if (constraintWidget2 != null) {
                        if ((i == 0 ? constraintWidget2.horizontalRun : constraintWidget2.verticalRun).dimension.resolved) {
                            ConstraintWidget constraintWidget3 = this.widget;
                            this.dimension.resolve(getLimitedDimension((int) ((r3.dimension.value * (i == 0 ? constraintWidget3.mMatchConstraintPercentWidth : constraintWidget3.mMatchConstraintPercentHeight)) + 0.5f), i));
                        }
                    }
                }
            }
            if (this.dimension.resolved) {
                if (this.dimension.value == i3) {
                    this.start.resolve(margin);
                    this.end.resolve(margin2);
                    return;
                }
                ConstraintWidget constraintWidget4 = this.widget;
                float horizontalBiasPercent = i == 0 ? constraintWidget4.getHorizontalBiasPercent() : constraintWidget4.getVerticalBiasPercent();
                if (target == target2) {
                    margin = target.value;
                    margin2 = target2.value;
                    horizontalBiasPercent = 0.5f;
                }
                this.start.resolve((int) (margin + 0.5f + (((margin2 - margin) - this.dimension.value) * horizontalBiasPercent)));
                this.end.resolve(this.start.value + this.dimension.value);
            }
        }
    }

    protected final int getLimitedDimension(int i, int i2) {
        if (i2 == 0) {
            int i3 = this.widget.mMatchConstraintMaxWidth;
            int max = Math.max(this.widget.mMatchConstraintMinWidth, i);
            if (i3 > 0) {
                max = Math.min(i3, i);
            }
            return max != i ? max : i;
        }
        int i4 = this.widget.mMatchConstraintMaxHeight;
        int min = i4 > 0 ? Math.min(i4, i) : Math.max(this.widget.mMatchConstraintMinHeight, i);
        return min != i ? min : i;
    }

    protected static DependencyNode getTarget(ConstraintAnchor constraintAnchor, int i) {
        if (constraintAnchor.mTarget == null) {
            return null;
        }
        ConstraintWidget constraintWidget = constraintAnchor.mTarget.mOwner;
        WidgetRun widgetRun = i == 0 ? constraintWidget.horizontalRun : constraintWidget.verticalRun;
        int i2 = AnonymousClass1.$SwitchMap$androidx$constraintlayout$core$widgets$ConstraintAnchor$Type[constraintAnchor.mTarget.mType.ordinal()];
        if (i2 != 1) {
            if (i2 != 2) {
                if (i2 != 3) {
                    if (i2 != 5) {
                        return null;
                    }
                }
            }
            return widgetRun.end;
        }
        return widgetRun.start;
    }

    protected static void addTarget(DependencyNode dependencyNode, DependencyNode dependencyNode2, int i) {
        dependencyNode.targets.add(dependencyNode2);
        dependencyNode.margin = i;
        dependencyNode2.dependencies.add(dependencyNode);
    }

    protected final void addTarget(DependencyNode dependencyNode, DependencyNode dependencyNode2, int i, DimensionDependency dimensionDependency) {
        dependencyNode.targets.add(dependencyNode2);
        dependencyNode.targets.add(this.dimension);
        dependencyNode.marginFactor = i;
        dependencyNode.marginDependency = dimensionDependency;
        dependencyNode2.dependencies.add(dependencyNode);
        dimensionDependency.dependencies.add(dependencyNode);
    }

    public long getWrapDimension() {
        if (this.dimension.resolved) {
            return this.dimension.value;
        }
        return 0L;
    }

    public final boolean isResolved() {
        return this.resolved;
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    static final class RunType {
        public static final int NONE$29849a46 = 1;
        public static final int START$29849a46 = 2;
        public static final int END$29849a46 = 3;
        public static final int CENTER$29849a46 = 4;
        private static final /* synthetic */ int[] $VALUES$71941b7f = {NONE$29849a46, START$29849a46, END$29849a46, CENTER$29849a46};

        private RunType(String str, int i) {
        }

        public static int[] values$54cd000() {
            return (int[]) $VALUES$71941b7f.clone();
        }
    }
}
