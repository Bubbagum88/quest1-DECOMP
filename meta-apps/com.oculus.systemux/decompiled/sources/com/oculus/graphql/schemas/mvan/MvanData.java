package com.oculus.graphql.schemas.mvan;

import java.util.ArrayList;

/* loaded from: classes.dex */
public class MvanData {
    public ArrayList<MvanMemberData> members;

    public static class MvanMemberData {
        public MvanRestrictions access_restrictions;
        public int age;
        public String display_name;
    }

    public static class MvanRestrictions {
        public String id;
        public boolean should_restrict_sideloaded_apps;
    }
}
