package com.oculus.fitnesstracker.toolkit;

import X.AnonymousClass000;

/* loaded from: classes.dex */
public final class FitnessToolkitTypes {

    public class FitnessRealtimeDataResponse {
        public double activeTime;
        public double calories;

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("FitnessRealtimeDataResponse{activeTime: ");
            A0h.append(this.activeTime);
            A0h.append(", calories: ");
            A0h.append(this.calories);
            return AnonymousClass000.A0P("}", A0h);
        }

        public FitnessRealtimeDataResponse(double d, double d2) {
            this.activeTime = d;
            this.calories = d2;
        }
    }

    public class FitnessUserGoalsResponse {
        public double activeTimeGoal;
        public double caloriesGoal;
        public double weeklyGoal;

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("FitnessUserGoalsResponse{activeTimeGoal: ");
            A0h.append(this.activeTimeGoal);
            A0h.append(", caloriesGoal: ");
            A0h.append(this.caloriesGoal);
            A0h.append(", weeklyGoal: ");
            A0h.append(this.weeklyGoal);
            return AnonymousClass000.A0P("}", A0h);
        }

        public FitnessUserGoalsResponse(double d, double d2, double d3) {
            this.activeTimeGoal = d;
            this.caloriesGoal = d2;
            this.weeklyGoal = d3;
        }
    }
}
